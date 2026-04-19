// Function: FUN_00800940
// Address: 00800940


undefined4 __thiscall FUN_00800940(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x54) == 0) {
    return 0;
  }
  iVar4 = *(int *)(param_1 + 0x54) + *(int *)(param_1 + 0x50) + -1;
  uVar3 = (int)(iVar4 + (iVar4 >> 0x1f & 3U)) >> 2;
  iVar2 = uVar3 * -4;
  if (*(uint *)(param_1 + 0x4c) <= uVar3) {
    uVar3 = uVar3 - *(uint *)(param_1 + 0x4c);
  }
  uVar1 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x48) + uVar3 * 4) + (iVar4 + iVar2) * 4);
  if (*(int *)(param_1 + 0x54) != 0) {
    iVar4 = *(int *)(param_1 + 0x54) + -1;
    *(int *)(param_1 + 0x54) = iVar4;
    if (iVar4 == 0) {
      *(undefined4 *)(param_1 + 0x50) = 0;
    }
  }
  FUN_00800450(uVar1,param_2);
  return 1;
}


