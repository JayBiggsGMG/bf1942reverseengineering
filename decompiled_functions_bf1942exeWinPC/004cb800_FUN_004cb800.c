// Function: FUN_004cb800
// Address: 004cb800


undefined4 * __fastcall FUN_004cb800(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    piVar1 = (int *)FUN_005091c0();
    uVar2 = (**(code **)(*piVar1 + 0x1c))();
    *(undefined4 *)(param_1 + 0xa4) = uVar2;
    return (undefined4 *)(param_1 + 0xa4);
  }
  if (*(int *)(param_1 + 0x1c) == 1) {
    uVar2 = **(undefined4 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    piVar1 = (int *)FUN_005091c0();
    (**(code **)(*piVar1 + 0x18))(uVar2);
  }
  return (undefined4 *)0x0;
}


