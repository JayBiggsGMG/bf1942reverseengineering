/*
 * Program: BF1942_r.exe
 * Function: FUN_004d7f1f
 * Entry: 004d7f1f
 * Naming: address-based
 */


void FUN_004d7f1f(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int in_ECX;
  int iVar7;
  uint local_4;
  
  iVar7 = 0;
  if (*(int *)(in_ECX + 0xac) == 0) {
    iVar3 = thunk_FUN_00494e6c(0x10);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_006a5178(2000,0);
    }
    *(undefined4 *)(in_ECX + 0xac) = uVar4;
  }
  if (*(char *)(in_ECX + 0xc0) == '\0') {
    FUN_004d7e5a();
  }
  local_4 = 0;
  iVar3 = FUN_004d4d59();
  if (iVar3 != 0) {
    do {
      puVar5 = (undefined4 *)(*(int *)(in_ECX + 0xb4) + iVar7);
      puVar1 = (undefined4 *)puVar5[1];
      puVar2 = (undefined4 *)*puVar5;
      FUN_006a529a(*puVar2,puVar2[1],puVar2[2],*puVar1,puVar1[1],puVar1[2],puVar5[2]);
      local_4 = local_4 + 1;
      iVar7 = iVar7 + 0xc;
      uVar6 = FUN_004d4d59();
    } while (local_4 < uVar6);
  }
  return;
}


