SET(SOURCES ui_Screen1.c
    ui.c
    ui_comp_hook.c
    ui_helpers.c
    ui_events.c
    ui_img_bck_png.c
    ui_img_logo_png.c
    ui_img_969531397.c
    fonts/ui_font_mainFont.c
    fonts/ui_font_mainFont2.c
    fonts/ui_font_SMALL.c
    fonts/ui_font_SMALLER.c)

add_library(ui ${SOURCES})
