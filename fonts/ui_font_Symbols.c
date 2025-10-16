/*******************************************************************************
 * Size: 16 px
 * Bpp: 1
 * Opts: --bpp 1 --size 16 --font /Users/victorlazaro/SquareLine/assets/cyberlevel_icons.ttf -o /Users/victorlazaro/SquareLine/assets/ui_font_Symbols.c --format lvgl -r 0x20-0x7f --no-compress --no-prefilter
 ******************************************************************************/

#include "../ui.h"

#ifndef UI_FONT_SYMBOLS
#define UI_FONT_SYMBOLS 1
#endif

#if UI_FONT_SYMBOLS

/*-----------------
 *    BITMAPS
 *----------------*/

/*Store the image of the glyphs*/
static LV_ATTRIBUTE_LARGE_CONST const uint8_t glyph_bitmap[] = {
    /* U+0061 "a" */
    0xff, 0xff, 0xe8, 0x0, 0x2, 0xbf, 0xf8, 0x2b,
    0xff, 0x81, 0xbf, 0xf8, 0x1b, 0xff, 0x81, 0xbf,
    0xf8, 0x1b, 0xff, 0x83, 0xbf, 0xf8, 0x28, 0x0,
    0x2, 0xff, 0xff, 0xe0,

    /* U+0062 "b" */
    0xf, 0xc0, 0x7f, 0x83, 0x9f, 0x18, 0x7e, 0xe1,
    0xff, 0x7, 0xfc, 0x1f, 0xf0, 0x7f, 0xe1, 0xfd,
    0x87, 0xe7, 0x9f, 0xf, 0xf8, 0xf, 0xc0,

    /* U+0063 "c" */
    0x7, 0x0, 0xdc, 0x87, 0xff, 0xf, 0xfc, 0x3f,
    0xe3, 0xe1, 0xef, 0x87, 0xfe, 0x1f, 0x3f, 0xe0,
    0xff, 0xc7, 0xff, 0xd, 0xc8, 0x7, 0x0,

    /* U+0064 "d" */
    0xff, 0xe2, 0xe2, 0xcb, 0x89, 0xae, 0x21, 0xbf,
    0x86, 0x0, 0x18, 0x0, 0x6f, 0xf9, 0xa0, 0x26,
    0x80, 0x9a, 0x2, 0x68, 0x9, 0xff, 0xfc,

    /* U+0065 "e" */
    0x1, 0x80, 0x1, 0xc0, 0x3, 0xc0, 0x7, 0xe0,
    0x7, 0xe0, 0xe, 0x70, 0xe, 0x70, 0x1e, 0x78,
    0x1e, 0x78, 0x3f, 0xfc, 0x3e, 0x7c, 0x7e, 0x7e,
    0x7e, 0x7e, 0xff, 0xff, 0xff, 0xff,

    /* U+0066 "f" */
    0xff, 0x3, 0xfd, 0xf, 0xf6, 0x3f, 0xdc, 0xff,
    0x7b, 0xfc, 0xf, 0xff, 0xff, 0xff, 0xff, 0xff,
    0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff,
    0xff, 0xff, 0xff, 0xfe,

    /* U+0067 "g" */
    0x3, 0x80, 0x7, 0x0, 0xe, 0x0, 0x1c, 0x0,
    0x38, 0x3, 0xfe, 0x3, 0xfc, 0x3, 0xf0, 0x3,
    0x80, 0x2, 0x3, 0xf1, 0xff, 0xff, 0xff, 0xfe,
    0xaf, 0xff, 0xc0};

/*---------------------
 *  GLYPH DESCRIPTION
 *--------------------*/

static const lv_font_fmt_txt_glyph_dsc_t glyph_dsc[] = {
    {.bitmap_index = 0, .adv_w = 0, .box_w = 0, .box_h = 0, .ofs_x = 0, .ofs_y = 0} /* id = 0 reserved */,
    {.bitmap_index = 0, .adv_w = 329, .box_w = 20, .box_h = 11, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 28, .adv_w = 219, .box_w = 14, .box_h = 13, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 51, .adv_w = 219, .box_w = 14, .box_h = 13, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 74, .adv_w = 219, .box_w = 14, .box_h = 13, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 97, .adv_w = 256, .box_w = 16, .box_h = 15, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 127, .adv_w = 219, .box_w = 14, .box_h = 16, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 155, .adv_w = 238, .box_w = 15, .box_h = 14, .ofs_x = 0, .ofs_y = 0}};

/*---------------------
 *  CHARACTER MAPPING
 *--------------------*/

/*Collect the unicode lists and glyph_id offsets*/
static const lv_font_fmt_txt_cmap_t cmaps[] =
    {
        {.range_start = 97, .range_length = 7, .glyph_id_start = 1, .unicode_list = NULL, .glyph_id_ofs_list = NULL, .list_length = 0, .type = LV_FONT_FMT_TXT_CMAP_FORMAT0_TINY}};

/*--------------------
 *  ALL CUSTOM DATA
 *--------------------*/

#if LV_VERSION_CHECK(8, 0, 0)
/*Store all the custom data of the font*/
static lv_font_fmt_txt_glyph_cache_t cache;
static const lv_font_fmt_txt_dsc_t font_dsc = {
#else
static lv_font_fmt_txt_dsc_t font_dsc = {
#endif
    .glyph_bitmap = glyph_bitmap,
    .glyph_dsc = glyph_dsc,
    .cmaps = cmaps,
    .kern_dsc = NULL,
    .kern_scale = 0,
    .cmap_num = 1,
    .bpp = 1,
    .kern_classes = 0,
    .bitmap_format = 0,
#if LV_VERSION_CHECK(8, 0, 0)
    .cache = &cache
#endif
};

/*-----------------
 *  PUBLIC FONT
 *----------------*/

/*Initialize a public general font descriptor*/
#if LV_VERSION_CHECK(8, 0, 0)
const lv_font_t ui_font_Symbols = {
#else
lv_font_t ui_font_Symbols = {
#endif
    .get_glyph_dsc = lv_font_get_glyph_dsc_fmt_txt, /*Function pointer to get glyph's data*/
    .get_glyph_bitmap = lv_font_get_bitmap_fmt_txt, /*Function pointer to get glyph's bitmap*/
    .line_height = 16,                              /*The maximum line height required by the font*/
    .base_line = 2,                                 /*Baseline measured from the bottom of the line*/
#if !(LVGL_VERSION_MAJOR == 6 && LVGL_VERSION_MINOR == 0)
    .subpx = LV_FONT_SUBPX_NONE,
#endif
#if LV_VERSION_CHECK(7, 4, 0) || LVGL_VERSION_MAJOR >= 8
    .underline_position = 0,
    .underline_thickness = 0,
#endif
    .dsc = &font_dsc /*The custom font data. Will be accessed by `get_glyph_bitmap/dsc` */
};

#endif /*#if UI_FONT_SYMBOLS*/
