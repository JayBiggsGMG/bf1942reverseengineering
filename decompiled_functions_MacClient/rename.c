/*
 * Program: Battlefield 1942
 * Function: _rename
 * Entry: 00006c60
 * Naming: semantic
 */


int _rename(char *param_1,char *param_2)

{
  int iVar1;
  uchar auStack_810 [1024];
  uchar auStack_410 [1040];
  
  DOS2POSIXPath(param_1,auStack_810,0);
  DOS2POSIXPath(param_2,auStack_410,0);
  if (_bsd_rename == (code *)0x0) {
    _bsd_rename = (code *)FUN_00006a54("_rename");
  }
  if (_bsd_rename == (code *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar1 = (*_bsd_rename)(auStack_810,auStack_410);
  }
  return iVar1;
}


