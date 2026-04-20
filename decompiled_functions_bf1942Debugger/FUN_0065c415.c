/*
 * Program: BF1942_r.exe
 * Function: FUN_0065c415
 * Entry: 0065c415
 * Naming: address-based
 */


undefined4 FUN_0065c415(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    if (param_1 < 0x3333334) {
      iVar2 = thunk_FUN_00494e6c(param_1 * 0x50);
      *(uint *)(in_ECX + 0xc) = param_1 * 0x50 + iVar2;
      *(int *)(in_ECX + 4) = iVar2;
      *(int *)(in_ECX + 8) = iVar2;
    }
    else {
      FUN_0065b197();
    }
    uVar1 = 1;
  }
  return uVar1;
}


