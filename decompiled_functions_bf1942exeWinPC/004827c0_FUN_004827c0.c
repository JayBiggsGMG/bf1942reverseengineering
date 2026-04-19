// Function: FUN_004827c0
// Address: 004827c0


undefined4 __fastcall FUN_004827c0(int *param_1,undefined1 param_2)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (param_1[2] <= param_1[3] + 1) {
    if (param_1[6] != 0) {
      *(undefined4 *)(*param_1 + 0xbc) = 1;
      *(undefined4 *)(*param_1 + 0x30) = 2;
      return 0;
    }
    iVar1 = FUN_004825b0();
    if (iVar1 == 0) {
      *(undefined4 *)(*param_1 + 0xbc) = 1;
      *(undefined4 *)(*param_1 + 0x30) = 1;
      return 0;
    }
  }
  *(undefined1 *)(param_1[1] + param_1[3]) = param_2;
  iVar1 = param_1[3];
  param_1[3] = iVar1 + 1;
  *(undefined1 *)(iVar1 + 1 + param_1[1]) = 0;
  return 1;
}


