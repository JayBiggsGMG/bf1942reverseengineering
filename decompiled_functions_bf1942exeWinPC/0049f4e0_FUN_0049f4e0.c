// Function: FUN_0049f4e0
// Address: 0049f4e0


undefined4 * __fastcall FUN_0049f4e0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    iVar1 = FUN_005091c0();
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(iVar1 + 0x204);
    return (undefined4 *)(param_1 + 0xa4);
  }
  return (undefined4 *)0x0;
}


