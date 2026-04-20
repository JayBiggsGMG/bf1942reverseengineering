/*
 * Program: BF1942_r.exe
 * Function: FUN_005d7c7d
 * Entry: 005d7c7d
 * Naming: address-based
 */


void FUN_005d7c7d(uint *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 local_10;
  
  if ((*(byte *)(*(int *)(in_ECX + 0x3c) + 4) & 1) == 0) {
    iVar5 = *(int *)(*(int *)(in_ECX + 0x50) + 0x2d0);
    iVar4 = *(int *)(in_ECX + 0x50);
    if (iVar5 != 0) {
      iVar4 = iVar5;
    }
    local_10 = 0;
    iVar5 = *(int *)(in_ECX + 0x28);
    uVar6 = iVar5 + 1U & 0xf;
    *(uint *)(in_ECX + 0x28) = uVar6;
    iVar1 = *(int *)(iVar4 + 0x4c);
    iVar2 = thunk_FUN_0047360f();
    if (iVar2 != 0) {
      local_10 = **(undefined4 **)(iVar4 + 0x19c);
    }
    uVar3 = 0xffffffff;
    if (*(int *)(iVar1 + 0x3a0) != -1) {
      uVar3 = thunk_FUN_0047360f();
    }
    iVar4 = uVar6 * 0xc;
    *(undefined4 *)(iVar4 + *(int *)(in_ECX + 0x4c)) = local_10;
    iVar5 = iVar5 * 0xc;
    if (*(int *)(*(int *)(in_ECX + 0x4c) + iVar4) != *(int *)(iVar5 + *(int *)(in_ECX + 0x4c))) {
      *param_1 = *param_1 | 1;
    }
    *(undefined4 *)(*(int *)(in_ECX + 0x4c) + 4 + iVar4) = uVar3;
    if (*(int *)(*(int *)(in_ECX + 0x4c) + 4 + iVar4) !=
        *(int *)(iVar5 + 4 + *(int *)(in_ECX + 0x4c))) {
      *param_1 = *param_1 | 2;
    }
    if ((*(int *)(iVar1 + 0x3a0) != -1) &&
       (*(undefined4 *)(*(int *)(in_ECX + 0x4c) + 4 + iVar4) = uVar3,
       *(int *)(*(int *)(in_ECX + 0x4c) + 4 + iVar4) !=
       *(int *)(iVar5 + 4 + *(int *)(in_ECX + 0x4c)))) {
      *param_1 = *param_1 | 2;
    }
    if ((*(int *)(iVar1 + 0x394) != -1) &&
       (*(undefined4 *)(iVar4 + *(int *)(in_ECX + 0x4c)) = local_10,
       *(int *)(*(int *)(in_ECX + 0x4c) + iVar4) != *(int *)(iVar5 + *(int *)(in_ECX + 0x4c)))) {
      *param_1 = *param_1 | 1;
    }
  }
  return;
}


