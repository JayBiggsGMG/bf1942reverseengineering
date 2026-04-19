// Function: FUN_00744510
// Address: 00744510


undefined4 __fastcall FUN_00744510(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0xc);
  if (*(uint *)(param_1 + 8) <= uVar1) {
    return *(undefined4 *)(*(int *)(param_1 + 4) + (uVar1 - *(uint *)(param_1 + 8)) * 4);
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + uVar1 * 4);
}


