/* Taken from https://github.com/djpohly/dwl/issues/466 */
#define COLOR(hex)    { ((hex >> 24) & 0xFF) / 255.0f, \
                        ((hex >> 16) & 0xFF) / 255.0f, \
                        ((hex >> 8) & 0xFF) / 255.0f, \
                        (hex & 0xFF) / 255.0f }

static const float rootcolor[]             = COLOR(0x071111ff);
static uint32_t colors[][3]                = {
	/*               fg          bg          border    */
	[SchemeNorm] = { 0xc1c3c3ff, 0x071111ff, 0x566a6aff },
	[SchemeSel]  = { 0xc1c3c3ff, 0x938744ff, 0x277c2cff },
	[SchemeUrg]  = { 0xc1c3c3ff, 0x277c2cff, 0x938744ff },
};
