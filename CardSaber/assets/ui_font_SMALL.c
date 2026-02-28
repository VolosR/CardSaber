/*******************************************************************************
 * Size: 18 px
 * Bpp: 1
 * Opts: --bpp 1 --size 18 --font C:\Users\Danko\Documents\wave349\StarWars\assets\BebasNeue-Regular.otf -o C:\Users\Danko\Documents\wave349\StarWars\assets\ui_font_SMALL.c --format lvgl -r 0x20-0x7f --no-compress --no-prefilter
 ******************************************************************************/

#include "ui.h"

#ifndef UI_FONT_SMALL
#define UI_FONT_SMALL 1
#endif

#if UI_FONT_SMALL

/*-----------------
 *    BITMAPS
 *----------------*/

/*Store the image of the glyphs*/
static LV_ATTRIBUTE_LARGE_CONST const uint8_t glyph_bitmap[] = {
    /* U+0020 " " */
    0x0,

    /* U+0021 "!" */
    0xff, 0xff, 0xc3, 0xc0,

    /* U+0022 "\"" */
    0xfd, 0x99,

    /* U+0023 "#" */
    0x34, 0x68, 0x93, 0xf7, 0xe5, 0x9b, 0x36, 0xff,
    0xfd, 0xb3, 0x44, 0x80,

    /* U+0024 "$" */
    0x31, 0xef, 0xf3, 0xcf, 0x6, 0xe, 0x18, 0x3c,
    0xf3, 0xfd, 0xe3, 0x0,

    /* U+0025 "%" */
    0xe3, 0x79, 0x3c, 0x9e, 0x8f, 0x47, 0xa3, 0xbc,
    0x1d, 0x16, 0x8b, 0x4d, 0xa4, 0xd2, 0x70,

    /* U+0026 "&" */
    0x79, 0xf3, 0x6, 0xc, 0xcf, 0xdf, 0xe6, 0xcd,
    0x9b, 0x37, 0xe6, 0xc0,

    /* U+0027 "'" */
    0xfa,

    /* U+0028 "(" */
    0x7f, 0xcc, 0xcc, 0xcc, 0xcc, 0xcc, 0xcf, 0x70,

    /* U+0029 ")" */
    0xef, 0x33, 0x33, 0x33, 0x33, 0x33, 0x3f, 0xe0,

    /* U+002A "*" */
    0x18, 0x23, 0xd9, 0xe3, 0x8d, 0x89, 0x0,

    /* U+002B "+" */
    0x30, 0xcf, 0xff, 0x30, 0xc0,

    /* U+002C "," */
    0xfe,

    /* U+002D "-" */
    0xff,

    /* U+002E "." */
    0xf0,

    /* U+002F "/" */
    0x6, 0x8, 0x30, 0x61, 0x83, 0x4, 0x18, 0x30,
    0xc1, 0x82, 0xc, 0x0,

    /* U+0030 "0" */
    0x7b, 0xfc, 0xf3, 0xcf, 0x3c, 0xf3, 0xcf, 0x3c,
    0xff, 0x78,

    /* U+0031 "1" */
    0x33, 0xff, 0x33, 0x33, 0x33, 0x33, 0x30,

    /* U+0032 "2" */
    0x7b, 0xfc, 0xf3, 0xcc, 0x61, 0x8c, 0x63, 0xc,
    0x3f, 0xfc,

    /* U+0033 "3" */
    0x7b, 0xfc, 0xf3, 0xc, 0xe3, 0x83, 0xf, 0x3c,
    0xff, 0x78,

    /* U+0034 "4" */
    0xc, 0x38, 0x71, 0xe3, 0xcd, 0x9b, 0x36, 0xcd,
    0xff, 0xf8, 0x60, 0xc0,

    /* U+0035 "5" */
    0xff, 0xfc, 0x30, 0xfb, 0xfc, 0xc3, 0xf, 0x3c,
    0xff, 0x78,

    /* U+0036 "6" */
    0x7b, 0xfc, 0xf0, 0xfb, 0xfc, 0xf3, 0xcf, 0x3c,
    0xff, 0x78,

    /* U+0037 "7" */
    0xff, 0xf0, 0xc3, 0x18, 0x61, 0x8c, 0x30, 0xc3,
    0x18, 0x60,

    /* U+0038 "8" */
    0x7b, 0xfc, 0xf3, 0xcd, 0xe7, 0xb3, 0xcf, 0x3c,
    0xff, 0x78,

    /* U+0039 "9" */
    0x7b, 0xfc, 0xf3, 0xcf, 0x3f, 0xdf, 0xf, 0x3c,
    0xff, 0x78,

    /* U+003A ":" */
    0xf0, 0x3, 0xc0,

    /* U+003B ";" */
    0xf0, 0x3, 0xf8,

    /* U+003C "<" */
    0x4, 0x77, 0x30, 0x70, 0x70, 0x40,

    /* U+003D "=" */
    0xff, 0xf0, 0x3f, 0xfc,

    /* U+003E ">" */
    0x3, 0x7, 0x83, 0x3b, 0x80, 0x0,

    /* U+003F "?" */
    0x7b, 0xfc, 0xf3, 0xcc, 0x61, 0x8c, 0x30, 0xc0,
    0xc, 0x30,

    /* U+0040 "@" */
    0xf, 0x81, 0xfe, 0x38, 0xe6, 0x7, 0x6f, 0xbc,
    0xfb, 0xd9, 0xbd, 0x93, 0xd9, 0x3d, 0x96, 0xdf,
    0xee, 0xdc, 0x70, 0x3, 0xf8, 0x1f, 0x80,

    /* U+0041 "A" */
    0x38, 0x70, 0xa1, 0x62, 0xcd, 0x9b, 0x36, 0x6c,
    0xf9, 0xfe, 0x3c, 0x60,

    /* U+0042 "B" */
    0xfb, 0xfc, 0xf3, 0xcf, 0xef, 0xb3, 0xcf, 0x3c,
    0xff, 0xf8,

    /* U+0043 "C" */
    0x7b, 0xfc, 0xf3, 0xcf, 0xc, 0x30, 0xcf, 0x3c,
    0xff, 0x78,

    /* U+0044 "D" */
    0xfb, 0xfc, 0xf3, 0xcf, 0x3c, 0xf3, 0xcf, 0x3c,
    0xff, 0xf8,

    /* U+0045 "E" */
    0xff, 0xfc, 0x30, 0xc3, 0xef, 0xb0, 0xc3, 0xc,
    0x3f, 0xfc,

    /* U+0046 "F" */
    0xff, 0xf1, 0x8c, 0x63, 0xff, 0xc6, 0x31, 0x8c,
    0x0,

    /* U+0047 "G" */
    0x7b, 0xfc, 0xf3, 0xcf, 0xd, 0xf7, 0xcf, 0x3c,
    0xff, 0x78,

    /* U+0048 "H" */
    0xcf, 0x3c, 0xf3, 0xcf, 0xff, 0xf3, 0xcf, 0x3c,
    0xf3, 0xcc,

    /* U+0049 "I" */
    0xff, 0xff, 0xff, 0xc0,

    /* U+004A "J" */
    0x33, 0x33, 0x33, 0x33, 0x33, 0x3f, 0xe0,

    /* U+004B "K" */
    0xcd, 0x9b, 0x66, 0xcf, 0x1e, 0x3e, 0x7c, 0xd9,
    0xbb, 0x36, 0x6c, 0xc0,

    /* U+004C "L" */
    0xc6, 0x31, 0x8c, 0x63, 0x18, 0xc6, 0x31, 0xff,
    0x80,

    /* U+004D "M" */
    0xe7, 0xe7, 0xe7, 0xe7, 0xf7, 0xf7, 0xff, 0xdb,
    0xdb, 0xdb, 0xdb, 0xdb, 0xdb,

    /* U+004E "N" */
    0xef, 0xbe, 0xfb, 0xef, 0xfd, 0xf7, 0xdf, 0x7d,
    0xf3, 0xcc,

    /* U+004F "O" */
    0x7b, 0xfc, 0xf3, 0xcf, 0x3c, 0xf3, 0xcf, 0x3c,
    0xff, 0x78,

    /* U+0050 "P" */
    0xfb, 0xfc, 0xf3, 0xcf, 0x3f, 0xfe, 0xc3, 0xc,
    0x30, 0xc0,

    /* U+0051 "Q" */
    0x79, 0xfb, 0x36, 0x6c, 0xd9, 0xb3, 0x66, 0xcd,
    0x9b, 0x37, 0xe7, 0xe0, 0xc0,

    /* U+0052 "R" */
    0xfb, 0xfc, 0xf3, 0xcf, 0x3f, 0xbf, 0xcf, 0x3c,
    0xf3, 0xcc,

    /* U+0053 "S" */
    0x7b, 0xfc, 0xf3, 0xc1, 0x83, 0x6, 0xf, 0x3c,
    0xff, 0x78,

    /* U+0054 "T" */
    0xff, 0xf3, 0xc, 0x30, 0xc3, 0xc, 0x30, 0xc3,
    0xc, 0x30,

    /* U+0055 "U" */
    0xcf, 0x3c, 0xf3, 0xcf, 0x3c, 0xf3, 0xcf, 0x3c,
    0xff, 0x78,

    /* U+0056 "V" */
    0xc7, 0x89, 0x93, 0x66, 0xcd, 0x9b, 0x36, 0x68,
    0x50, 0xe1, 0xc3, 0x80,

    /* U+0057 "W" */
    0xcc, 0xf3, 0x3c, 0xcd, 0x3a, 0x6e, 0x9b, 0xa7,
    0xf9, 0xfe, 0x7b, 0x9e, 0xe7, 0x39, 0xce, 0x73,
    0x80,

    /* U+0058 "X" */
    0xe6, 0xc9, 0xb3, 0xe3, 0x87, 0xe, 0x1c, 0x3c,
    0xd9, 0xb3, 0x3c, 0x60,

    /* U+0059 "Y" */
    0xcf, 0x3c, 0xde, 0x79, 0xe3, 0xc, 0x30, 0xc3,
    0xc, 0x30,

    /* U+005A "Z" */
    0xff, 0xf0, 0xc6, 0x18, 0xc3, 0x1c, 0x61, 0x8c,
    0x3f, 0xfc,

    /* U+005B "[" */
    0xff, 0xcc, 0xcc, 0xcc, 0xcc, 0xcc, 0xcf, 0xf0,

    /* U+005C "\\" */
    0xc0, 0x81, 0x83, 0x3, 0x6, 0x4, 0xc, 0x18,
    0x18, 0x30, 0x20, 0x60,

    /* U+005D "]" */
    0xff, 0x33, 0x33, 0x33, 0x33, 0x33, 0x3f, 0xf0,

    /* U+005E "^" */
    0x18, 0x70, 0xb3, 0x64, 0x60,

    /* U+005F "_" */
    0xff, 0xc0,

    /* U+0060 "`" */
    0x62,

    /* U+0061 "a" */
    0x38, 0x70, 0xa1, 0x62, 0xcd, 0x9b, 0x36, 0x6c,
    0xf9, 0xfe, 0x3c, 0x60,

    /* U+0062 "b" */
    0xfb, 0xfc, 0xf3, 0xcf, 0xef, 0xb3, 0xcf, 0x3c,
    0xff, 0xf8,

    /* U+0063 "c" */
    0x7b, 0xfc, 0xf3, 0xcf, 0xc, 0x30, 0xcf, 0x3c,
    0xff, 0x78,

    /* U+0064 "d" */
    0xfb, 0xfc, 0xf3, 0xcf, 0x3c, 0xf3, 0xcf, 0x3c,
    0xff, 0xf8,

    /* U+0065 "e" */
    0xff, 0xfc, 0x30, 0xc3, 0xef, 0xb0, 0xc3, 0xc,
    0x3f, 0xfc,

    /* U+0066 "f" */
    0xff, 0xf1, 0x8c, 0x63, 0xff, 0xc6, 0x31, 0x8c,
    0x0,

    /* U+0067 "g" */
    0x7b, 0xfc, 0xf3, 0xcf, 0xd, 0xf7, 0xcf, 0x3c,
    0xff, 0x78,

    /* U+0068 "h" */
    0xcf, 0x3c, 0xf3, 0xcf, 0xff, 0xf3, 0xcf, 0x3c,
    0xf3, 0xcc,

    /* U+0069 "i" */
    0xff, 0xff, 0xff, 0xc0,

    /* U+006A "j" */
    0x33, 0x33, 0x33, 0x33, 0x33, 0x3f, 0xe0,

    /* U+006B "k" */
    0xcd, 0x9b, 0x66, 0xcf, 0x1e, 0x3e, 0x7c, 0xd9,
    0xbb, 0x36, 0x6c, 0xc0,

    /* U+006C "l" */
    0xc6, 0x31, 0x8c, 0x63, 0x18, 0xc6, 0x31, 0xff,
    0x80,

    /* U+006D "m" */
    0xe7, 0xe7, 0xe7, 0xe7, 0xf7, 0xf7, 0xff, 0xdb,
    0xdb, 0xdb, 0xdb, 0xdb, 0xdb,

    /* U+006E "n" */
    0xef, 0xbe, 0xfb, 0xef, 0xfd, 0xf7, 0xdf, 0x7d,
    0xf3, 0xcc,

    /* U+006F "o" */
    0x7b, 0xfc, 0xf3, 0xcf, 0x3c, 0xf3, 0xcf, 0x3c,
    0xff, 0x78,

    /* U+0070 "p" */
    0xfb, 0xfc, 0xf3, 0xcf, 0x3f, 0xfe, 0xc3, 0xc,
    0x30, 0xc0,

    /* U+0071 "q" */
    0x79, 0xfb, 0x36, 0x6c, 0xd9, 0xb3, 0x66, 0xcd,
    0x9b, 0x37, 0xe7, 0xe0, 0xc0,

    /* U+0072 "r" */
    0xfb, 0xfc, 0xf3, 0xcf, 0x3f, 0xbf, 0xcf, 0x3c,
    0xf3, 0xcc,

    /* U+0073 "s" */
    0x7b, 0xfc, 0xf3, 0xc1, 0x83, 0x6, 0xf, 0x3c,
    0xff, 0x78,

    /* U+0074 "t" */
    0xff, 0xf3, 0xc, 0x30, 0xc3, 0xc, 0x30, 0xc3,
    0xc, 0x30,

    /* U+0075 "u" */
    0xcf, 0x3c, 0xf3, 0xcf, 0x3c, 0xf3, 0xcf, 0x3c,
    0xff, 0x78,

    /* U+0076 "v" */
    0xc7, 0x89, 0x93, 0x66, 0xcd, 0x9b, 0x36, 0x68,
    0x50, 0xe1, 0xc3, 0x80,

    /* U+0077 "w" */
    0xcc, 0xf3, 0x3c, 0xcd, 0x3a, 0x6e, 0x9b, 0xa7,
    0xf9, 0xfe, 0x7b, 0x9e, 0xe7, 0x39, 0xce, 0x73,
    0x80,

    /* U+0078 "x" */
    0xe6, 0xc9, 0xb3, 0xe3, 0x87, 0xe, 0x1c, 0x3c,
    0xd9, 0xb3, 0x3c, 0x60,

    /* U+0079 "y" */
    0xcf, 0x3c, 0xde, 0x79, 0xe3, 0xc, 0x30, 0xc3,
    0xc, 0x30,

    /* U+007A "z" */
    0xff, 0xf0, 0xc6, 0x18, 0xc3, 0x1c, 0x61, 0x8c,
    0x3f, 0xfc,

    /* U+007B "{" */
    0x37, 0x66, 0x66, 0x6e, 0xe6, 0x66, 0x67, 0x30,

    /* U+007C "|" */
    0xff, 0xff, 0xff, 0xff, 0xf0,

    /* U+007D "}" */
    0xce, 0x66, 0x66, 0x67, 0x76, 0x66, 0x6e, 0xc0,

    /* U+007E "~" */
    0x72, 0xff, 0x70
};


/*---------------------
 *  GLYPH DESCRIPTION
 *--------------------*/

static const lv_font_fmt_txt_glyph_dsc_t glyph_dsc[] = {
    {.bitmap_index = 0, .adv_w = 0, .box_w = 0, .box_h = 0, .ofs_x = 0, .ofs_y = 0} /* id = 0 reserved */,
    {.bitmap_index = 0, .adv_w = 46, .box_w = 1, .box_h = 1, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1, .adv_w = 60, .box_w = 2, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 5, .adv_w = 97, .box_w = 4, .box_h = 4, .ofs_x = 1, .ofs_y = 9},
    {.bitmap_index = 7, .adv_w = 119, .box_w = 7, .box_h = 13, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 19, .adv_w = 115, .box_w = 6, .box_h = 15, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 31, .adv_w = 170, .box_w = 9, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 46, .adv_w = 120, .box_w = 7, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 58, .adv_w = 54, .box_w = 2, .box_h = 4, .ofs_x = 1, .ofs_y = 9},
    {.bitmap_index = 59, .adv_w = 79, .box_w = 4, .box_h = 15, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 67, .adv_w = 79, .box_w = 4, .box_h = 15, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 75, .adv_w = 122, .box_w = 7, .box_h = 7, .ofs_x = 0, .ofs_y = 6},
    {.bitmap_index = 82, .adv_w = 115, .box_w = 6, .box_h = 6, .ofs_x = 1, .ofs_y = 3},
    {.bitmap_index = 87, .adv_w = 54, .box_w = 2, .box_h = 4, .ofs_x = 1, .ofs_y = -2},
    {.bitmap_index = 88, .adv_w = 78, .box_w = 4, .box_h = 2, .ofs_x = 1, .ofs_y = 6},
    {.bitmap_index = 89, .adv_w = 54, .box_w = 2, .box_h = 2, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 90, .adv_w = 112, .box_w = 7, .box_h = 13, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 102, .adv_w = 115, .box_w = 6, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 112, .adv_w = 115, .box_w = 4, .box_h = 13, .ofs_x = 2, .ofs_y = 0},
    {.bitmap_index = 119, .adv_w = 115, .box_w = 6, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 129, .adv_w = 115, .box_w = 6, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 139, .adv_w = 115, .box_w = 7, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 151, .adv_w = 115, .box_w = 6, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 161, .adv_w = 115, .box_w = 6, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 171, .adv_w = 115, .box_w = 6, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 181, .adv_w = 115, .box_w = 6, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 191, .adv_w = 115, .box_w = 6, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 201, .adv_w = 54, .box_w = 2, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 204, .adv_w = 54, .box_w = 2, .box_h = 11, .ofs_x = 1, .ofs_y = -2},
    {.bitmap_index = 207, .adv_w = 115, .box_w = 6, .box_h = 7, .ofs_x = 1, .ofs_y = 3},
    {.bitmap_index = 213, .adv_w = 115, .box_w = 6, .box_h = 5, .ofs_x = 1, .ofs_y = 4},
    {.bitmap_index = 217, .adv_w = 115, .box_w = 6, .box_h = 7, .ofs_x = 1, .ofs_y = 3},
    {.bitmap_index = 223, .adv_w = 105, .box_w = 6, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 233, .adv_w = 200, .box_w = 12, .box_h = 15, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 256, .adv_w = 115, .box_w = 7, .box_h = 13, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 268, .adv_w = 116, .box_w = 6, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 278, .adv_w = 110, .box_w = 6, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 288, .adv_w = 117, .box_w = 6, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 298, .adv_w = 105, .box_w = 6, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 308, .adv_w = 99, .box_w = 5, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 317, .adv_w = 113, .box_w = 6, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 327, .adv_w = 121, .box_w = 6, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 337, .adv_w = 55, .box_w = 2, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 341, .adv_w = 76, .box_w = 4, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 348, .adv_w = 119, .box_w = 7, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 360, .adv_w = 99, .box_w = 5, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 369, .adv_w = 155, .box_w = 8, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 382, .adv_w = 123, .box_w = 6, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 392, .adv_w = 115, .box_w = 6, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 402, .adv_w = 111, .box_w = 6, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 412, .adv_w = 115, .box_w = 7, .box_h = 14, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 425, .adv_w = 116, .box_w = 6, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 435, .adv_w = 107, .box_w = 6, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 445, .adv_w = 105, .box_w = 6, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 455, .adv_w = 116, .box_w = 6, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 465, .adv_w = 110, .box_w = 7, .box_h = 13, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 477, .adv_w = 160, .box_w = 10, .box_h = 13, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 494, .adv_w = 117, .box_w = 7, .box_h = 13, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 506, .adv_w = 113, .box_w = 6, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 516, .adv_w = 104, .box_w = 6, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 526, .adv_w = 79, .box_w = 4, .box_h = 15, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 534, .adv_w = 112, .box_w = 7, .box_h = 13, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 546, .adv_w = 79, .box_w = 4, .box_h = 15, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 554, .adv_w = 115, .box_w = 7, .box_h = 5, .ofs_x = 0, .ofs_y = 8},
    {.bitmap_index = 559, .adv_w = 86, .box_w = 5, .box_h = 2, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 561, .adv_w = 144, .box_w = 4, .box_h = 2, .ofs_x = 2, .ofs_y = 14},
    {.bitmap_index = 562, .adv_w = 115, .box_w = 7, .box_h = 13, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 574, .adv_w = 116, .box_w = 6, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 584, .adv_w = 110, .box_w = 6, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 594, .adv_w = 117, .box_w = 6, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 604, .adv_w = 105, .box_w = 6, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 614, .adv_w = 99, .box_w = 5, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 623, .adv_w = 113, .box_w = 6, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 633, .adv_w = 121, .box_w = 6, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 643, .adv_w = 55, .box_w = 2, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 647, .adv_w = 76, .box_w = 4, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 654, .adv_w = 119, .box_w = 7, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 666, .adv_w = 99, .box_w = 5, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 675, .adv_w = 155, .box_w = 8, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 688, .adv_w = 123, .box_w = 6, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 698, .adv_w = 115, .box_w = 6, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 708, .adv_w = 111, .box_w = 6, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 718, .adv_w = 115, .box_w = 7, .box_h = 14, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 731, .adv_w = 116, .box_w = 6, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 741, .adv_w = 107, .box_w = 6, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 751, .adv_w = 105, .box_w = 6, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 761, .adv_w = 116, .box_w = 6, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 771, .adv_w = 110, .box_w = 7, .box_h = 13, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 783, .adv_w = 160, .box_w = 10, .box_h = 13, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 800, .adv_w = 117, .box_w = 7, .box_h = 13, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 812, .adv_w = 113, .box_w = 6, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 822, .adv_w = 104, .box_w = 6, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 832, .adv_w = 79, .box_w = 4, .box_h = 15, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 840, .adv_w = 144, .box_w = 2, .box_h = 18, .ofs_x = 4, .ofs_y = -4},
    {.bitmap_index = 845, .adv_w = 79, .box_w = 4, .box_h = 15, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 853, .adv_w = 115, .box_w = 7, .box_h = 3, .ofs_x = 0, .ofs_y = 5}
};

/*---------------------
 *  CHARACTER MAPPING
 *--------------------*/



/*Collect the unicode lists and glyph_id offsets*/
static const lv_font_fmt_txt_cmap_t cmaps[] =
{
    {
        .range_start = 32, .range_length = 95, .glyph_id_start = 1,
        .unicode_list = NULL, .glyph_id_ofs_list = NULL, .list_length = 0, .type = LV_FONT_FMT_TXT_CMAP_FORMAT0_TINY
    }
};

/*-----------------
 *    KERNING
 *----------------*/


/*Map glyph_ids to kern left classes*/
static const uint8_t kern_left_class_mapping[] =
{
    0, 0, 0, 0, 0, 0, 0, 1,
    0, 2, 0, 0, 0, 0, 3, 0,
    4, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 5, 6, 7, 8, 9, 10, 11,
    12, 0, 0, 13, 14, 15, 0, 0,
    9, 16, 9, 17, 18, 19, 20, 21,
    22, 23, 24, 25, 2, 0, 0, 0,
    0, 0, 6, 7, 8, 9, 10, 11,
    12, 0, 0, 0, 14, 15, 0, 0,
    9, 16, 9, 17, 18, 19, 20, 21,
    22, 23, 24, 25, 2, 0, 0, 0
};

/*Map glyph_ids to kern right classes*/
static const uint8_t kern_right_class_mapping[] =
{
    0, 0, 0, 1, 0, 0, 0, 2,
    1, 0, 3, 4, 0, 5, 6, 5,
    7, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 8, 8, 0, 0, 0,
    9, 10, 11, 0, 12, 0, 0, 0,
    12, 0, 0, 13, 0, 0, 0, 0,
    12, 0, 12, 0, 14, 15, 16, 17,
    18, 19, 20, 21, 0, 0, 3, 0,
    0, 0, 11, 0, 12, 0, 0, 0,
    12, 0, 0, 0, 0, 0, 0, 0,
    12, 0, 12, 0, 14, 15, 16, 17,
    18, 19, 20, 21, 0, 0, 3, 0
};

/*Kern values between classes*/
static const int8_t kern_class_values[] =
{
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, -3, 0,
    0, 0, 0, -4, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 3,
    0, 3, 0, 4, 0, 3, 3, 1,
    3, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, -6, 0, -18, 0,
    -21, 0, -6, -2, -10, -14, -4, 0,
    0, 0, 0, 0, 0, -40, 0, 0,
    0, -7, 0, -13, 0, 3, 0, 3,
    3, 0, 1, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, -4, 0,
    -3, 0, 0, 0, 0, 0, -6, -4,
    0, -15, 0, 3, -13, 3, -6, 3,
    3, -9, -1, 1, -1, 0, -1, -13,
    -1, -8, -4, 1, -13, 1, -2, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, -1, 0,
    -2, -5, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 1, 1, 0, 1, 0,
    1, 0, 0, 0, 0, -2, -3, 0,
    -2, 0, 0, 0, -2, 0, 0, 0,
    0, 0, -1, 0, -1, 0, -1, 0,
    -1, 0, -5, -5, 0, 0, 0, 3,
    0, 1, 0, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 0, 0, 0, 1,
    0, 1, 3, 0, 4, 3, -21, -1,
    -9, 0, 1, -1, -9, 0, -15, 0,
    3, 0, 1, 1, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, -4, -4, 0, 0, 0, 0, 0,
    -1, 0, -3, 0, 0, 0, -1, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, -1, 1, -6, 1, -10, 0,
    1, -3, -2, 0, -5, 0, -2, 0,
    0, 0, 0, 0, 0, 0, -21, 3,
    4, -29, 3, -21, 3, 3, -13, 0,
    1, -1, 3, 0, -22, 0, -13, -5,
    0, -25, 0, 0, 0, 0, 3, -27,
    0, -19, 0, 3, 0, -10, 0, -16,
    1, 1, 0, 0, 0, -3, -1, -1,
    -1, 0, 0, 0, 1, 0, 3, 1,
    0, 0, 0, 0, 0, 0, -1, 0,
    -1, -1, 0, -5, 0, 0, 0, 0,
    0, 0, -1, 0, 0, 0, 0, -1,
    0, 0, 0, 0, 0, 0, 0, -2,
    -2, 0, 3, 0, 4, 3, -21, -21,
    -13, -10, 1, -7, -13, -1, -15, 0,
    3, 0, 1, 1, 0, 1, 0, 0,
    0, 0, 0, -1, 0, -3, 0, 0,
    0, -1, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 3, -1, 3, 0,
    -15, -6, -7, -4, 0, -3, -8, -1,
    -14, 0, 1, 0, 1, 1, 0, 0,
    0, 3, 0, 3, 0, -7, -2, 0,
    -1, 0, -1, -4, 0, -6, 0, 1,
    0, 1, 1, 0, 0, 0, 0, -1,
    1, -6, 1, -10, 3, 1, -3, -2,
    1, -5, 0, -2, 0, 0, 0, 0,
    0, 0, 0, 3, -6, 3, -3, -27,
    -14, -16, -12, -3, -12, -13, -5, -17,
    -5, 1, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 3, -4, 0, 3,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 1
};


/*Collect the kern class' data in one place*/
static const lv_font_fmt_txt_kern_classes_t kern_classes =
{
    .class_pair_values   = kern_class_values,
    .left_class_mapping  = kern_left_class_mapping,
    .right_class_mapping = kern_right_class_mapping,
    .left_class_cnt      = 25,
    .right_class_cnt     = 21,
};

/*--------------------
 *  ALL CUSTOM DATA
 *--------------------*/

#if LV_VERSION_CHECK(8, 0, 0)
/*Store all the custom data of the font*/
static  lv_font_fmt_txt_glyph_cache_t cache;
static const lv_font_fmt_txt_dsc_t font_dsc = {
#else
static lv_font_fmt_txt_dsc_t font_dsc = {
#endif
    .glyph_bitmap = glyph_bitmap,
    .glyph_dsc = glyph_dsc,
    .cmaps = cmaps,
    .kern_dsc = &kern_classes,
    .kern_scale = 16,
    .cmap_num = 1,
    .bpp = 1,
    .kern_classes = 1,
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
const lv_font_t ui_font_SMALL = {
#else
lv_font_t ui_font_SMALL = {
#endif
    .get_glyph_dsc = lv_font_get_glyph_dsc_fmt_txt,    /*Function pointer to get glyph's data*/
    .get_glyph_bitmap = lv_font_get_bitmap_fmt_txt,    /*Function pointer to get glyph's bitmap*/
    .line_height = 20,          /*The maximum line height required by the font*/
    .base_line = 4,             /*Baseline measured from the bottom of the line*/
#if !(LVGL_VERSION_MAJOR == 6 && LVGL_VERSION_MINOR == 0)
    .subpx = LV_FONT_SUBPX_NONE,
#endif
#if LV_VERSION_CHECK(7, 4, 0) || LVGL_VERSION_MAJOR >= 8
    .underline_position = -1,
    .underline_thickness = 1,
#endif
    .dsc = &font_dsc           /*The custom font data. Will be accessed by `get_glyph_bitmap/dsc` */
};



#endif /*#if UI_FONT_SMALL*/

