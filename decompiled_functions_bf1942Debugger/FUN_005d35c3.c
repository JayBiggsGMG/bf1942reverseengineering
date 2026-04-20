/*
 * Program: BF1942_r.exe
 * Function: FUN_005d35c3
 * Entry: 005d35c3
 * Naming: address-based
 */


void FUN_005d35c3(uint *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  if ((*(byte *)(*(int *)(in_ECX + 0x3c) + 4) & 1) == 0) {
    iVar6 = *(int *)(in_ECX + 0x28);
    uVar7 = iVar6 + 1U & 0xf;
    *(uint *)(in_ECX + 0x28) = uVar7;
    iVar8 = uVar7 * 0x38;
    uVar4 = thunk_FUN_004274dd();
    thunk_FUN_004a0cb6(uVar4);
    iVar6 = iVar6 * 0x38;
    iVar5 = memcmp((void *)(*(int *)(in_ECX + 0x4c) + 0x20 + iVar8),
                   (void *)(iVar6 + 0x20 + *(int *)(in_ECX + 0x4c)),0x10);
    if (iVar5 != 0) {
      *param_1 = *param_1 | 1;
    }
    iVar5 = thunk_FUN_004274dd();
    uVar4 = *(undefined4 *)(iVar5 + 0x38);
    uVar2 = *(undefined4 *)(iVar5 + 0x30);
    puVar1 = (undefined4 *)(*(int *)(in_ECX + 0x4c) + 8 + iVar8);
    puVar1[1] = *(undefined4 *)(iVar5 + 0x34);
    *puVar1 = uVar2;
    puVar1[2] = uVar4;
    cVar3 = thunk_FUN_0046e1a8(iVar6 + 8 + *(int *)(in_ECX + 0x4c));
    if (cVar3 == '\0') {
      *param_1 = *param_1 | 2;
    }
    *(undefined4 *)(*(int *)(in_ECX + 0x4c) + 0x30 + iVar8) =
         *(undefined4 *)(*(int *)(in_ECX + 0x3c) + 0x188);
    if (*(int *)(*(int *)(in_ECX + 0x4c) + 0x30 + iVar8) !=
        *(int *)(iVar6 + 0x30 + *(int *)(in_ECX + 0x4c))) {
      *param_1 = *param_1 | 4;
    }
    *(undefined1 *)(*(int *)(in_ECX + 0x4c) + 0x34 + iVar8) = DAT_00c3b260;
    if (*(char *)(*(int *)(in_ECX + 0x4c) + 0x34 + iVar8) !=
        *(char *)(iVar6 + 0x34 + *(int *)(in_ECX + 0x4c))) {
      *param_1 = *param_1 | 8;
    }
  }
  return;
}


