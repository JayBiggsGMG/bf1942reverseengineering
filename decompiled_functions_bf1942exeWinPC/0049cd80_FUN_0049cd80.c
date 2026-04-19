// Function: FUN_0049cd80
// Address: 0049cd80


uint __fastcall FUN_0049cd80(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  if (*(int *)(param_1 + 0xc) <= (int)uVar1) {
    return uVar1 & 0xffffff00;
  }
  *(uint *)(param_1 + 0x10) = uVar1 + 1;
  return CONCAT31((int3)(uVar1 + 1 >> 8),1);
}


