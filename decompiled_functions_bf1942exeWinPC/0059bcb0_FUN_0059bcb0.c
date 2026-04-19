// Function: FUN_0059bcb0
// Address: 0059bcb0


undefined4 __thiscall FUN_0059bcb0(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(int *)(param_1 + 0xc) + param_2;
  if (*(uint *)(param_1 + 8) <= uVar1) {
    return *(undefined4 *)(*(int *)(param_1 + 4) + (uVar1 - *(uint *)(param_1 + 8)) * 4);
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + uVar1 * 4);
}


