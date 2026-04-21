/*
 * Program: Battlefield 1942
 * Function: internal_SetVolFromPath
 * Entry: 00009834
 * Naming: semantic
 */


/* internal_SetVolFromPath(unsigned char const*) */

void internal_SetVolFromPath(uchar *param_1)

{
  int iVar1;
  FSRef aFStack_50 [80];
  
  iVar1 = _FSPathMakeRef(param_1,aFStack_50,0);
  if (iVar1 == 0) {
    internal_SetVolFromFSRef(aFStack_50,(FSRef *)0x0);
  }
  return;
}


