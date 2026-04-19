// Function: FUN_0059d900
// Address: 0059d900


uint __fastcall FUN_0059d900(int param_1)

{
  int iVar1;
  
  if ((int)*(uint *)(param_1 + 0x8f8) < 1) {
    return *(uint *)(param_1 + 0x8f8) & 0xffffff00;
  }
  FUN_0059d350();
  iVar1 = *(int *)(param_1 + 0x8f8) + -1;
  *(int *)(param_1 + 0x8f8) = iVar1;
  iVar1 = iVar1 * 0x94 + 0x32c + param_1;
  *(int *)(param_1 + 0x8f4) = iVar1;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}


