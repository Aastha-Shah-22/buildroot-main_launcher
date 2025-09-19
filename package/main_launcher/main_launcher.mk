MAIN_LAUNCHER_VERSION = 1.0
MAIN_LAUNCHER_SITE = /home/aastha/buildroot-main_launcher/package/main_launcher
MAIN_LAUNCHER_SITE_METHOD = local
MAIN_LAUNCHER_DEPENDENCIES = libgtk3

define MAIN_LAUNCHER_BUILD_CMDS
    $(TARGET_CC) $(TARGET_CFLAGS) -o $(@D)/main_launcher $(@D)/main_launcher.c `$(PKG_CONFIG_HOST_BINARY) --cflags --libs gtk+-3.0`
endef

define MAIN_LAUNCHER_INSTALL_TARGET_CMDS
    $(INSTALL) -D -m 0755 $(@D)/main_launcher $(TARGET_DIR)/usr/bin/main_launcher
    $(INSTALL) -d $(TARGET_DIR)/usr/share/main_launcher
    $(INSTALL) -m 0644 $(@D)/*.ui $(TARGET_DIR)/usr/share/main_launcher/ 2>/dev/null || true
endef

$(eval $(generic-package))

