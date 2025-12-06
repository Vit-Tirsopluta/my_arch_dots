const char *colorname[] = {

  /* 8 normal colors */
  [0] = "#0e060e", /* black   */
  [1] = "#605f60", /* red     */
  [2] = "#6b6a6b", /* green   */
  [3] = "#787778", /* yellow  */
  [4] = "#848484", /* blue    */
  [5] = "#8f8f90", /* magenta */
  [6] = "#9b9b9b", /* cyan    */
  [7] = "#958a95", /* white   */

  /* 8 bright colors */
  [8]  = "#695569",  /* black   */
  [9]  = "#807F81",  /* red     */
  [10] = "#8F8E8F", /* green   */
  [11] = "#A09FA0", /* yellow  */
  [12] = "#B0B0B0", /* blue    */
  [13] = "#BFBFC0", /* magenta */
  [14] = "#CFCFCF", /* cyan    */
  [15] = "#c2c0c2", /* white   */

  /* special colors */
  [256] = "#0e060e", /* background */
  [257] = "#c2c0c2", /* foreground */
  [258] = "#c2c0c2",     /* cursor */
};

/* Default colors (colorname index)
 * foreground, background, cursor */
 unsigned int defaultbg = 0;
 unsigned int defaultfg = 257;
 unsigned int defaultcs = 258;
 unsigned int defaultrcs= 258;
