// Function: FUN_00427ee0
// Address: 00427ee0


undefined1 * __fastcall FUN_00427ee0(int param_1)

{
  undefined1 uVar1;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    return (undefined1 *)0x0;
  }
  *(undefined1 *)(param_1 + 0xa0) = 1;
  if (DAT_0095f8d4 != (int *)0x0) {
    (**(code **)(*DAT_0095f8d4 + 8))(120000);
  }
  uVar1 = FUN_0040d720();
  *(undefined1 *)(param_1 + 0xa4) = uVar1;
  return (undefined1 *)(param_1 + 0xa4);
}


