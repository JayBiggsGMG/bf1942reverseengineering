/*
 * Program: BF1942_r.exe
 * Function: FUN_005d6f6a
 * Entry: 005d6f6a
 * Naming: address-based
 */


void FUN_005d6f6a(uint *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  int iVar8;
  
  iVar7 = *(int *)(in_ECX + 0x28);
  uVar4 = iVar7 + 1U & 0xf;
  *(uint *)(in_ECX + 0x28) = uVar4;
  iVar8 = uVar4 * 0x48;
  uVar5 = thunk_FUN_004274dd();
  thunk_FUN_004a0cb6(uVar5);
  iVar7 = iVar7 * 0x48;
  iVar6 = memcmp((void *)(*(int *)(in_ECX + 0x4c) + 0x10 + iVar8),
                 (void *)(iVar7 + 0x10 + *(int *)(in_ECX + 0x4c)),0x10);
  if (iVar6 != 0) {
    *param_1 = *param_1 | 1;
  }
  iVar6 = thunk_FUN_004274dd();
  uVar5 = *(undefined4 *)(iVar6 + 0x38);
  uVar2 = *(undefined4 *)(iVar6 + 0x30);
  puVar1 = (undefined4 *)(iVar8 + 4 + *(int *)(in_ECX + 0x4c));
  puVar1[1] = *(undefined4 *)(iVar6 + 0x34);
  *puVar1 = uVar2;
  puVar1[2] = uVar5;
  cVar3 = thunk_FUN_0046e1a8(iVar7 + 4 + *(int *)(in_ECX + 0x4c));
  if (cVar3 == '\0') {
    *param_1 = *param_1 | 2;
  }
  *(undefined1 *)(iVar8 + 0x20 + *(int *)(in_ECX + 0x4c)) =
       *(undefined1 *)(*(int *)(in_ECX + 0x3c) + 0x125);
  if (*(char *)(*(int *)(in_ECX + 0x4c) + 0x20 + iVar8) !=
      *(char *)(iVar7 + 0x20 + *(int *)(in_ECX + 0x4c))) {
    *param_1 = *param_1 | 4;
  }
  *(undefined1 *)(iVar8 + 0x21 + *(int *)(in_ECX + 0x4c)) =
       *(undefined1 *)(*(int *)(in_ECX + 0x3c) + 0x126);
  if (*(char *)(*(int *)(in_ECX + 0x4c) + 0x21 + iVar8) !=
      *(char *)(iVar7 + 0x21 + *(int *)(in_ECX + 0x4c))) {
    *param_1 = *param_1 | 8;
  }
  *(char *)(iVar8 + 0x3c + *(int *)(in_ECX + 0x4c)) =
       (char)(*(int *)(*(int *)(in_ECX + 0x3c) + 0x160) % 0x10);
  if (*(char *)(*(int *)(in_ECX + 0x4c) + 0x3c + iVar8) !=
      *(char *)(iVar7 + 0x3c + *(int *)(in_ECX + 0x4c))) {
    *param_1 = *param_1 | 0x20;
  }
  iVar6 = *(int *)(in_ECX + 0x3c);
  uVar5 = *(undefined4 *)(iVar6 + 0x154);
  uVar2 = *(undefined4 *)(iVar6 + 0x14c);
  puVar1 = (undefined4 *)(iVar8 + 0x24 + *(int *)(in_ECX + 0x4c));
  puVar1[1] = *(undefined4 *)(iVar6 + 0x150);
  *puVar1 = uVar2;
  puVar1[2] = uVar5;
  cVar3 = thunk_FUN_0046e1a8(iVar7 + 0x24 + *(int *)(in_ECX + 0x4c));
  if (cVar3 == '\0') {
    *param_1 = *param_1 | 0x10;
  }
  *(undefined4 *)(iVar8 + 0x40 + *(int *)(in_ECX + 0x4c)) =
       *(undefined4 *)(*(int *)(in_ECX + 0x3c) + 0x120);
  if (*(int *)(*(int *)(in_ECX + 0x4c) + 0x40 + iVar8) !=
      *(int *)(iVar7 + 0x40 + *(int *)(in_ECX + 0x4c))) {
    *param_1 = *param_1 | 0x40;
  }
  *(undefined1 *)(iVar8 + 0x44 + *(int *)(in_ECX + 0x4c)) =
       *(undefined1 *)(*(int *)(in_ECX + 0x3c) + 0x144);
  if (*(char *)(*(int *)(in_ECX + 0x4c) + 0x44 + iVar8) !=
      *(char *)(iVar7 + 0x44 + *(int *)(in_ECX + 0x4c))) {
    *(byte *)param_1 = (byte)*param_1 | 0x80;
  }
  return;
}


