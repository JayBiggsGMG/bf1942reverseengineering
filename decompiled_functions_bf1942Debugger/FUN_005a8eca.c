/*
 * Program: BF1942_r.exe
 * Function: FUN_005a8eca
 * Entry: 005a8eca
 * Naming: address-based
 */


undefined4 FUN_005a8eca(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (DAT_00c4b240 != (int *)0x0) {
    iVar1 = (**(code **)(*DAT_00c4b240 + 0x1c))();
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(*DAT_00c4b240 + 0x1c))();
      uVar3 = (**(code **)(*piVar2 + 8))(0xc4e8);
      return uVar3;
    }
  }
  return 0;
}


