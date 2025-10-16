SET(SOURCES screens/ui_BlackScreen.c
    screens/ui_SplashScreen.c
    screens/ui_HomeScreen.c
    screens/ui_MenuScreen.c
    screens/ui_TareScreen.c
    ui.c
    components/ui_comp_hook.c
    ui_helpers.c
    ui_events.c
    images/ui_img_cyberlevel_splash_png.c
    fonts/ui_font_Symbols.c)

add_library(ui ${SOURCES})
