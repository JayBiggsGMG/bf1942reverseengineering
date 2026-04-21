// Function: FUN_00546a40
// Address: 00546a40


void __fastcall FUN_00546a40(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)(param_1 + 0x120);
  *(undefined1 *)(param_1 + 0x150) = *(undefined1 *)(iVar2 + 0x225);
  *(undefined4 *)(param_1 + 0x138) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x168) = *(undefined4 *)(iVar2 + 0x228);
  uVar1 = *(undefined1 *)(iVar2 + 0x248);
  *(undefined4 *)(param_1 + 0x154) = *(undefined4 *)(param_1 + 0x158);
  *(undefined1 *)(param_1 + 0x184) = uVar1;
  for (uVar3 = 0;
      (iVar2 = *(int *)(param_1 + 300), iVar2 != 0 &&
      (uVar3 < (uint)(*(int *)(param_1 + 0x130) - iVar2 >> 2))); uVar3 = uVar3 + 1) {
    *(undefined4 *)(iVar2 + uVar3 * 4) = 0xffffffff;
    *(undefined4 *)(*(int *)(param_1 + 0x144) + uVar3 * 4) =
         *(undefined4 *)(*(int *)(param_1 + 0x120) + 0x218);
  }
  if (*(char *)(param_1 + 0x150) == '\x01') {
    if (*(char *)(*(int *)(param_1 + 0x120) + 0x224) != '\0') {
      FUN_005466d0();
      return;
    }
    *(undefined4 *)(param_1 + 0x13c) = 0xbf800000;
  }
  return;
}


