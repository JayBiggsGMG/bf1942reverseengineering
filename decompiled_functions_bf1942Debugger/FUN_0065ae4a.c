/*
 * Program: BF1942_r.exe
 * Function: FUN_0065ae4a
 * Entry: 0065ae4a
 * Naming: address-based
 */


void FUN_0065ae4a(uint param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0x50;
  }
  if (uVar1 < param_1) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(in_ECX + 8) - iVar2) / 0x50;
    }
    FUN_0065af42(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&stack0x00000008);
  }
  else if (iVar2 != 0) {
    if (param_1 < (uint)((*(int *)(in_ECX + 8) - iVar2) / 0x50)) {
      FUN_0065aed8(&param_1,param_1 * 0x50 + *(int *)(in_ECX + 4),*(int *)(in_ECX + 8));
    }
  }
  FUN_006325ff();
  return;
}


