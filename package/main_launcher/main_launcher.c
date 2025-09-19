#include <gtk/gtk.h>

// Function to open the SSD GUI
void open_ssd_gui(GtkButton *button, gpointer user_data) {
    // GtkBuilder *builder;
    // GtkWidget *ssd_window;

    // // Load SSD GUI from gtk-demo/main.ui
    // builder = gtk_builder_new_from_file("../gtk-demo/main.ui");
    // ssd_window = GTK_WIDGET(gtk_builder_get_object(builder, "main_window"));
    // gtk_builder_connect_signals(builder, NULL);
    // gtk_widget_show_all(ssd_window);

    // // Hide main launcher window
    // GtkWidget *main_window = GTK_WIDGET(user_data);
    // gtk_widget_hide(main_window);

    // g_object_unref(builder);

    // SIMPLE PLACEHOLDER FOR TESTING:
    g_print("SSD button clicked - UI will be implemented later\n");
}

// Placeholder for HDD GUI
void open_hdd_gui(GtkButton *button, gpointer user_data) {
    g_print("HDD GUI not implemented yet!\n");
}

int main(int argc, char *argv[]) {
    GtkBuilder *builder;
    GtkWidget *window;
    GtkWidget *ssd_button;
    GtkWidget *hdd_button;
    GtkWidget *heading_label;

    gtk_init(&argc, &argv);

    // Load main launcher UI
    builder = gtk_builder_new_from_file("/usr/share/main_launcher/main_launcher.ui");
    window = GTK_WIDGET(gtk_builder_get_object(builder, "main_window"));
    g_signal_connect(window, "destroy", G_CALLBACK(gtk_main_quit), NULL);

    // Fullscreen
    gtk_window_fullscreen(GTK_WINDOW(window));

    // Set heading label with markup for bold and large text
    heading_label = GTK_WIDGET(gtk_builder_get_object(builder, "heading_label"));
    gtk_label_set_markup(GTK_LABEL(heading_label), "<span weight='bold' size='xx-large'>Welcome to ShredOS</span>");

    // Connect SSD button
    ssd_button = GTK_WIDGET(gtk_builder_get_object(builder, "ssd_button"));
    g_signal_connect(ssd_button, "clicked", G_CALLBACK(open_ssd_gui), window);

    // Connect HDD button
    hdd_button = GTK_WIDGET(gtk_builder_get_object(builder, "hdd_button"));
    g_signal_connect(hdd_button, "clicked", G_CALLBACK(open_hdd_gui), window);

    // Show all widgets
    gtk_widget_show_all(window);
    gtk_main();

    g_object_unref(builder);
    return 0;
}

