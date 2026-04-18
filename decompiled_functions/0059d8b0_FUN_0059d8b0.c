// Function: FUN_0059d8b0
// Address: 0059d8b0


uint __fastcall FUN_0059d8b0(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 0x8f8);
  if (8 < (int)uVar1) {
    return uVar1 & 0xffffff00;
  }
  *(uint *)(param_1 + 0x8f8) = uVar1 + 1;
  FUN_0059d350();
  iVar2 = *(int *)(param_1 + 0x8f8) * 0x94;
  *(int *)(param_1 + 0x8f4) = iVar2 + 0x32c + param_1;
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}


