/*
 * Program: Battlefield 1942
 * Function: _stat
 * Entry: 00006e20
 * Naming: semantic
 */


int _stat(char *param_1,stat *param_2)

{
  int iVar1;
  uchar auStack_410 [1040];
  
  DOS2POSIXPath(param_1,auStack_410,0);
  if (_bsd_stat == (code *)0x0) {
    _bsd_stat = (code *)FUN_00006a54("_stat");
  }
  if (_bsd_stat == (code *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar1 = (*_bsd_stat)(auStack_410,param_2);
  }
  return iVar1;
}


