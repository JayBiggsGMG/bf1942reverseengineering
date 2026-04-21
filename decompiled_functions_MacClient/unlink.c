/*
 * Program: Battlefield 1942
 * Function: _unlink
 * Entry: 00006d00
 * Naming: semantic
 */


int _unlink(char *param_1)

{
  int iVar1;
  uchar auStack_410 [1040];
  
  DOS2POSIXPath(param_1,auStack_410,0);
  if (_bsd_unlink == (code *)0x0) {
    _bsd_unlink = (code *)FUN_00006a54("_unlink");
  }
  if (_bsd_unlink == (code *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar1 = (*_bsd_unlink)(auStack_410);
  }
  return iVar1;
}


