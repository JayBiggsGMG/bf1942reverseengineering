/*
 * Program: BF1942_r.exe
 * Function: FUN_006642ba
 * Entry: 006642ba
 * Naming: address-based
 */


undefined4 FUN_006642ba(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (DAT_00c54450 != (int *)0x0) {
    iVar1 = (**(code **)(*DAT_00c54450 + 0x1c))();
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(*DAT_00c54450 + 0x1c))();
      uVar3 = (**(code **)(*piVar2 + 8))(0x5a64ab1e);
      return uVar3;
    }
  }
  return 0;
}


