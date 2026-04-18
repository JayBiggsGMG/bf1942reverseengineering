// Function: FUN_00669620
// Address: 00669620


undefined4 __thiscall FUN_00669620(int param_1,undefined1 *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x104) == 0) {
    return 0;
  }
  iVar3 = *(int *)(param_1 + 0x100);
  uVar2 = (int)(iVar3 + (iVar3 >> 0x1f & 0xfU)) >> 4;
  iVar1 = uVar2 * -0x10;
  if (*(uint *)(param_1 + 0xfc) <= uVar2) {
    uVar2 = uVar2 - *(uint *)(param_1 + 0xfc);
  }
  *param_2 = *(undefined1 *)(iVar3 + iVar1 + *(int *)(*(int *)(param_1 + 0xf8) + uVar2 * 4));
  iVar3 = *(int *)(param_1 + 0x104);
  if (iVar3 != 0) {
    uVar2 = *(int *)(param_1 + 0x100) + 1;
    *(uint *)(param_1 + 0x100) = uVar2;
    if ((uint)(*(int *)(param_1 + 0xfc) << 4) <= uVar2) {
      *(undefined4 *)(param_1 + 0x100) = 0;
    }
    iVar3 = iVar3 + -1;
    *(int *)(param_1 + 0x104) = iVar3;
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x100) = 0;
    }
  }
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}


