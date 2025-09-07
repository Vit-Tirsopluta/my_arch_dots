const char *colorname[] = {

  /* 8 normal colors */
  [0] = "#071111", /* black   */
  [1] = "#277c2c", /* red     */
  [2] = "#938744", /* green   */
  [3] = "#244e67", /* yellow  */
  [4] = "#20877c", /* blue    */
  [5] = "#767776", /* magenta */
  [6] = "#99997f", /* cyan    */
  [7] = "#8b9696", /* white   */

  /* 8 bright colors */
  [8]  = "#566a6a",  /* black   */
  [9]  = "#34A63B",  /* red     */
  [10] = "#C4B55B", /* green   */
  [11] = "#30698A", /* yellow  */
  [12] = "#2BB4A6", /* blue    */
  [13] = "#9E9F9E", /* magenta */
  [14] = "#CCCCAA", /* cyan    */
  [15] = "#c1c3c3", /* white   */

  /* special colors */
  [256] = "#071111", /* background */
  [257] = "#c1c3c3", /* foreground */
  [258] = "#c1c3c3",     /* cursor */
};

/* Default colors (colorname index)
 * foreground, background, cursor */
 unsigned int defaultbg = 0;
 unsigned int defaultfg = 257;
 unsigned int defaultcs = 258;
 unsigned int defaultrcs= 258;
