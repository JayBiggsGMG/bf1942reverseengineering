/*
 * Program: Battlefield 1942
 * Function: _access
 * Entry: 00006d80
 * Naming: semantic
 */


int _access(char *param_1,int param_2)

{
  int iVar1;
  uchar auStack_410 [1040];
  
  DOS2POSIXPath(param_1,auStack_410,0);
  if (_bsd_access == (code *)0x0) {
    _bsd_access = (code *)FUN_00006a54("_access");
  }
  if (_bsd_access == (code *)0x0) {
    iVar1 = -1;
    *(undefined4 *)PTR_DAT_00951754 = 0xd;
  }
  else {
    iVar1 = (*_bsd_access)(auStack_410,param_2);
  }
  return iVar1;
}


