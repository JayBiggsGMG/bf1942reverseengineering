/*
 * Program: Battlefield 1942
 * Function: ___read_console
 * Entry: 00793d60
 * Naming: semantic
 */


ulonglong ___read_console(undefined8 param_1,undefined8 param_2,int *param_3)

{
  int iVar2;
  ulonglong uVar1;
  
  iVar2 = FUN_00793c28();
  if (iVar2 == 0) {
    uVar1 = 1;
  }
  else {
    _fflush((FILE *)&DAT_00950704);
    iVar2 = _ReadCharsFromConsole(param_2,*param_3);
    *param_3 = iVar2;
    uVar1 = (ulonglong)(LZCOUNT(-1 - iVar2) << 0x20) >> 0x25;
  }
  return uVar1;
}


