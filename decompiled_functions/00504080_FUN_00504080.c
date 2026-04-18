// Function: FUN_00504080
// Address: 00504080


void FUN_00504080(int param_1)

{
  int iVar1;
  
  iVar1 = param_1;
  FUN_00503060(param_1);
  if ((*(uint *)(iVar1 + 4) & 0x200) == 0) {
    param_1 = *(undefined4 *)(iVar1 + 0x48);
    FUN_00503d70(&param_1);
    if ((*(byte *)(iVar1 + 4) & 8) != 0) {
      param_1 = *(undefined4 *)(iVar1 + 0x48);
      FUN_00503d70(&param_1);
      return;
    }
  }
  else {
    param_1 = *(undefined4 *)(iVar1 + 0x48);
    FUN_00503d70(&param_1);
    if ((*(byte *)(iVar1 + 4) & 8) != 0) {
      param_1 = *(undefined4 *)(iVar1 + 0x48);
      FUN_00503d70(&param_1);
    }
  }
  return;
}


