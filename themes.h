/* See LICENSE file for copyright and license details. */

typedef struct
{
    const char *const colors[258]; /* terminal colors */
    unsigned int fg;               /* foreground */
    unsigned int bg;               /* background */
    unsigned int cs;               /* cursor */
    unsigned int rcs;              /* reverse cursor */
} ColorScheme;

/*
 * Terminal colors (16 first used in escape sequence),
 * foreground, background, cursor, reverse cursor
 */
static const ColorScheme schemes[] = {
    // 1 Nordic
    {
        {
            /* 8 normal colors */
            "#191d24", /* black   */
            "#bf616a", /* red     */
            "#a3be8c", /* green   */
            "#ebcb8b", /* yellow  */
            "#5e81ac", /* blue    */
            "#b48ead", /* magenta */
            "#8fbcbb", /* cyan    */
            "#bbc3d4", /* white   */

            /* 8 bright colors */
            "#3b4252", /* black   */
            "#c5727a", /* red     */
            "#b1c89d", /* green   */
            "#efd49f", /* yellow  */
            "#88c0d0", /* blue    */
            "#be9d88", /* magenta */
            "#9fc6c5", /* cyan    */
            "#d8dee9", /* white   */

            [255] = 0,
            /* more colors can be added after 255 to use with DefaultXX */

            "#bbc3d4", /* foreground colour */
            "#242933", /* background colour */
        },
        256, /* foreground */
        257, /* background */
        256, /* cursor */
        257  /* reverse cursor */
    },

    // 2 Tokyo Night
    {
        {
            /* 8 normal colors */
            "#15161e", /* black   */
            "#f7768e", /* red     */
            "#9ece6a", /* green   */
            "#e0af68", /* yellow  */
            "#7aa2f7", /* blue    */
            "#bb9af7", /* magenta */
            "#7dcfff", /* cyan    */
            "#a9b1d6", /* white   */

            /* 8 bright colors */
            "#414868", /* black   */
            "#f7768e", /* red     */
            "#9ece6a", /* green   */
            "#e0af68", /* yellow  */
            "#7aa2f7", /* blue    */
            "#bb9af7", /* magenta */
            "#7dcfff", /* cyan    */
            "#c0caf5", /* white   */
            
            [255] = 0,
            /* more colors can be added after 255 to use with DefaultXX */

            "#c0caf5", /* foreground colour */
            "#1a1b26"  /* background colour */
        },
        256, /* foreground */
        257, /* background */
        256, /* cursor */
        257  /* reverse cursor */
    },

    // 3 GitHub Dark
    {
        {
            /* 8 normal colors */
            "#484f58", /* black   */
            "#ff7b72", /* red     */
            "#3fb950", /* green   */
            "#d29922", /* yellow  */
            "#58a6ff", /* blue    */
            "#bc8cff", /* magenta */
            "#39c5cf", /* cyan    */
            "#b1bac4", /* white   */

            /* 8 bright colors */
            "#6e7681", /* black   */
            "#ffa198", /* red     */
            "#56d364", /* green   */
            "#e3b341", /* yellow  */
            "#79c0ff", /* blue    */
            "#d2a8ff", /* magenta */
            "#56d4dd", /* cyan    */
            "#fafbfc", /* white   */

            [255] = 0,
            /* more colors can be added after 255 to use with DefaultXX */

            "#d1d5da", /* foreground colour */
            "#010409"  /* background colour */
        },
        256, /* foreground */
        257, /* background */
        256, /* cursor */
        257  /* reverse cursor */
    },

    // 4 Gruvbox Dark
    {
        {
            /* 8 normal colors */
            "#282828", /* black   */
            "#cc241d", /* red     */
            "#98971a", /* green   */
            "#d79921", /* yellow  */
            "#458588", /* blue    */
            "#b16286", /* magenta */
            "#689d6a", /* cyan    */
            "#a89984", /* white   */

            /* 8 bright colors */
            "#928374", /* black   */
            "#fb4934", /* red     */
            "#b8bb26", /* green   */
            "#fabd2f", /* yellow  */
            "#83a598", /* blue    */
            "#d3869b", /* magenta */
            "#8ec07c", /* cyan    */
            "#ebdbb2", /* white   */
        
            [255] = 0,
            /* more colors can be added after 255 to use with DefaultXX */
            
            "#ebdbb2", /* foreground colour */
            "#282828"  /* background colour */
        },
        256, /* foreground */
        257, /* background */
        256, /* cursor */
        257  /* reverse cursor */
    },

    // 5 Gruvbox Light
    {
        {
            /* 8 normal colors */
            "#fbf1c7", /* black   */
            "#cc241d", /* red     */
            "#98971a", /* green   */
            "#d79921", /* yellow  */
            "#458588", /* blue    */
            "#b16286", /* magenta */
            "#689d6a", /* cyan    */
            "#7c6f64", /* white   */

            /* 8 bright colors */
            "#928374", /* black   */
            "#9d0006", /* red     */
            "#79740e", /* green   */
            "#b57614", /* yellow  */
            "#076678", /* blue    */
            "#8f3f71", /* magenta */
            "#427b58", /* cyan    */
            "#3c3836", /* white   */
        
            [255] = 0,
            /* more colors can be added after 255 to use with DefaultXX */
            
            "#3c3836", /* foreground colour */
            "#fbf1c7"  /* background colour */
        },
        256, /* foreground */
        257, /* background */
        256, /* cursor */
        257  /* reverse cursor */
    }
};