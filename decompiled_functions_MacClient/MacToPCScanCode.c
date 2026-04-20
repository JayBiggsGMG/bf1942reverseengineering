/*
 * Program: Battlefield 1942
 * Function: MacToPCScanCode
 * Entry: 00009c04
 * Naming: semantic
 */


/* MacToPCScanCode(short) */

undefined1 MacToPCScanCode(short param_1)

{
  return (&DAT_008f1058)[(int)param_1 & 0x7f];
}


