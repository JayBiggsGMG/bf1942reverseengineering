/*
 * Program: BF1942_r.exe
 * Function: FUN_00664234
 * Entry: 00664234
 * Naming: address-based
 */


undefined4 FUN_00664234(void)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (DAT_00c54448 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*DAT_00c54448 + 8))(0x492fe0fe);
    if (piVar1 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0x18))();
      if (piVar1 != (int *)0x0) {
        uVar2 = (**(code **)(*piVar1 + 8))(0x5a64ab1e);
        return uVar2;
      }
    }
  }
  return 0;
}


