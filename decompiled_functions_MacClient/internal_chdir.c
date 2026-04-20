/*
 * Program: Battlefield 1942
 * Function: _internal_chdir
 * Entry: 00007008
 * Naming: semantic
 */


undefined8 _internal_chdir(undefined8 param_1)

{
  undefined8 uVar1;
  
  if (_bsd_chdir == (code *)0x0) {
    _bsd_chdir = (code *)FUN_00006a54("_chdir");
  }
  if (_bsd_chdir == (code *)0x0) {
    uVar1 = 0xffffffffffffffff;
  }
  else {
    uVar1 = (*_bsd_chdir)(param_1);
  }
  return uVar1;
}


