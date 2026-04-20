/*
 * Program: Battlefield 1942
 * Function: _chmod
 * Entry: 00006eb0
 * Naming: semantic
 */


int _chmod(char *param_1,mode_t param_2)

{
  int iVar1;
  uchar auStack_410 [1040];
  
  DOS2POSIXPath(param_1,auStack_410,0);
  if (_bsd_chmod == (code *)0x0) {
    _bsd_chmod = (code *)FUN_00006a54("_chmod");
  }
  if (_bsd_chmod == (code *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar1 = (*_bsd_chmod)(auStack_410,param_2);
  }
  return iVar1;
}


