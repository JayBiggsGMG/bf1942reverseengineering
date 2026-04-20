/*
 * Program: BF1942_r.exe
 * Function: FUN_00528a91
 * Entry: 00528a91
 * Naming: address-based
 */


void FUN_00528a91(undefined4 param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  undefined1 local_14 [8];
  undefined4 local_c;
  int local_8;
  
  piVar2 = (int *)FUN_00527d06(&local_8,&param_1);
  uVar1 = param_1;
  if (*piVar2 == *(int *)(in_ECX + 0xc)) {
    iVar3 = thunk_FUN_00494e6c(0x18);
    if (iVar3 == 0) {
      local_8 = 0;
    }
    else {
      local_8 = FUN_00525f01();
    }
    if (local_8 == 0) {
      return;
    }
    local_c = uVar1;
    FUN_005286f1(local_14,&local_c);
  }
  *(undefined4 *)(in_ECX + 0x14) = uVar1;
  return;
}


