/*
 * Program: BF1942_r.exe
 * Function: FUN_0091d4d5
 * Entry: 0091d4d5
 * Naming: address-based
 */


void FUN_0091d4d5(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar4 = 0;
  local_c = 0;
  iVar1 = FUN_0091b5a7();
  if (iVar1 != 0) {
    do {
      iVar1 = *(int *)(in_ECX + 0x14);
      local_8 = 0;
      iVar2 = FUN_0091b5ba();
      if (iVar2 != 0) {
        do {
          iVar1 = *(int *)(*(int *)(iVar4 + 4 + iVar1) + local_8 * 4);
          if (iVar1 != 0) {
            FUN_0091ce9a();
            thunk_FUN_00494f3a(iVar1);
          }
          iVar1 = *(int *)(in_ECX + 0x14);
          local_8 = local_8 + 1;
          uVar3 = FUN_0091b5ba();
        } while (local_8 < uVar3);
      }
      local_c = local_c + 1;
      iVar4 = iVar4 + 0x10;
      uVar3 = FUN_0091b5a7();
    } while (local_c < uVar3);
  }
  FUN_0091cac1();
  FUN_0091d225();
  return;
}


