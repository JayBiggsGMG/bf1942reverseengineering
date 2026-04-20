/*
 * Program: BF1942_r.exe
 * Function: FUN_0064f340
 * Entry: 0064f340
 * Naming: address-based
 */


undefined4 FUN_0064f340(void)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (DAT_00c285d4 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*DAT_00c285d4 + 0x58))();
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x24))(0x492fe0fe,0xa5c048fc);
      return uVar2;
    }
  }
  return 0;
}


