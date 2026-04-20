/*
 * Program: BF1942_r.exe
 * Function: FUN_005be70f
 * Entry: 005be70f
 * Naming: address-based
 */


void FUN_005be70f(void)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  
  iVar2 = *(int *)(in_ECX + 0x120);
  uVar1 = *(undefined1 *)(iVar2 + 0x225);
  *(undefined4 *)(in_ECX + 0x138) = 0xffffffff;
  *(undefined1 *)(in_ECX + 0x150) = uVar1;
  *(undefined4 *)(in_ECX + 0x168) = *(undefined4 *)(iVar2 + 0x228);
  *(undefined1 *)(in_ECX + 0x184) = *(undefined1 *)(iVar2 + 0x248);
  *(undefined4 *)(in_ECX + 0x154) = *(undefined4 *)(in_ECX + 0x158);
  uVar4 = 0;
  iVar2 = thunk_FUN_0047360f();
  if (iVar2 != 0) {
    do {
      *(undefined4 *)(*(int *)(in_ECX + 300) + uVar4 * 4) = 0xffffffff;
      *(undefined4 *)(*(int *)(in_ECX + 0x144) + uVar4 * 4) =
           *(undefined4 *)(*(int *)(in_ECX + 0x120) + 0x218);
      uVar4 = uVar4 + 1;
      uVar3 = thunk_FUN_0047360f();
    } while (uVar4 < uVar3);
  }
  if (*(char *)(in_ECX + 0x150) == '\x01') {
    if (*(char *)(*(int *)(in_ECX + 0x120) + 0x224) != '\0') {
      FUN_005bddad();
      return;
    }
    *(undefined4 *)(in_ECX + 0x13c) = 0xbf800000;
  }
  return;
}


