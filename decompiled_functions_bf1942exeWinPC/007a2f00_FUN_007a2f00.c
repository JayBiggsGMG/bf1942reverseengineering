// Function: FUN_007a2f00
// Address: 007a2f00


undefined4 __fastcall FUN_007a2f00(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 4) + 0x10))();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x24))(DAT_008ea3dc,DAT_008ea3dc);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))();
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x24))(PTR_DAT_00927a04,PTR_DAT_00927a04);
      return uVar2;
    }
  }
  return 0;
}


