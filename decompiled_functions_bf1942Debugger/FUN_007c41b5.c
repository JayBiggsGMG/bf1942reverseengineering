/*
 * Program: BF1942_r.exe
 * Function: FUN_007c41b5
 * Entry: 007c41b5
 * Naming: address-based
 */


undefined4 FUN_007c41b5(void)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(**(code **)(*DAT_00c285d4 + 0x58))();
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x24))(&DAT_00986f71,&DAT_00986f71);
    return uVar2;
  }
  return 0;
}


