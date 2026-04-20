/*
 * Program: Battlefield 1942
 * Function: FormatPStringWithGameName
 * Entry: 0000b198
 * Naming: semantic
 */


/* FormatPStringWithGameName(unsigned char*) */

uchar * FormatPStringWithGameName(uchar *param_1)

{
  p2cstr(param_1);
  FormatCStringWithGameName((char *)param_1);
  c2pstr((char *)param_1);
  return param_1;
}


