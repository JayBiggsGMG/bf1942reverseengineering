/*
 * Program: Battlefield 1942
 * Function: MacPath2FSRef
 * Entry: 000095f4
 * Naming: semantic
 */


/* MacPath2FSRef(char const*, FSRef*, unsigned char*) */

void MacPath2FSRef(char *param_1,FSRef *param_2,uchar *param_3)

{
  char acStack_410 [1040];
  
  ConvertEncodedCString(param_1,acStack_410,0x400,0,0x8000100);
  _FSPathMakeRef(acStack_410,param_2,param_3);
  return;
}


