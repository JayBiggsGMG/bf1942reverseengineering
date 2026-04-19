// Function: FUN_004b9a90
// Address: 004b9a90


int __fastcall FUN_004b9a90(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0xc);
  uVar3 = (int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2;
  iVar2 = uVar3 * -4;
  if (*(uint *)(param_1 + 8) <= uVar3) {
    uVar3 = uVar3 - *(uint *)(param_1 + 8);
  }
  return *(int *)(*(int *)(param_1 + 4) + uVar3 * 4) + (iVar1 + iVar2) * 4;
}


