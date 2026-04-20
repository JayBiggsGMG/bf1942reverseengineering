/*
 * Program: Battlefield 1942
 * Function: DOS2POSIXPath
 * Entry: 000094b4
 * Naming: semantic
 */


/* DOS2POSIXPath(char const*, unsigned char*, unsigned long) */

void DOS2POSIXPath(char *param_1,uchar *param_2,ulong param_3)

{
  DOS2MacPath(param_1,(char *)param_2,param_3,0x8000100);
  return;
}


