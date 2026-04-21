// Function: FUN_007a24b0
// Address: 007a24b0


undefined4 __fastcall FUN_007a24b0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x10))();
  iVar1 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))();
  if (iVar1 == DAT_008dcd10) {
    iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x10))();
    if (*(int *)(iVar1 + 0x50) != 0) {
      piVar2 = (int *)FUN_00406840();
      if (piVar2 != (int *)0x0) {
        iVar1 = (**(code **)(*piVar2 + 8))(DAT_008dcbc4);
        if (iVar1 != 0) {
          return *(undefined4 *)(iVar1 + 0x58);
        }
      }
    }
  }
  return 0;
}


