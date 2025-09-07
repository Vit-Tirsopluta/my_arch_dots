static const char norm_fg[] = "#c1c3c3";
static const char norm_bg[] = "#071111";
static const char norm_border[] = "#566a6a";

static const char sel_fg[] = "#c1c3c3";
static const char sel_bg[] = "#938744";
static const char sel_border[] = "#c1c3c3";

static const char urg_fg[] = "#c1c3c3";
static const char urg_bg[] = "#277c2c";
static const char urg_border[] = "#277c2c";

static const char *colors[][3]      = {
    /*               fg           bg         border                         */
    [SchemeNorm] = { norm_fg,     norm_bg,   norm_border }, // unfocused wins
    [SchemeSel]  = { sel_fg,      sel_bg,    sel_border },  // the focused win
    [SchemeUrg] =  { urg_fg,      urg_bg,    urg_border },
};
