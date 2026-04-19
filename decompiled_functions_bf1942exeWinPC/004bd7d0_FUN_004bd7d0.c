// Function: FUN_004bd7d0
// Address: 004bd7d0


undefined4 * __fastcall FUN_004bd7d0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    iVar1 = (**(code **)(*DAT_0097d764 + 0x58))();
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(iVar1 + 0x4c);
    return (undefined4 *)(param_1 + 0xa4);
  }
  return (undefined4 *)0x0;
}


