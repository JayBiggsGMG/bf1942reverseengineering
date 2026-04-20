/*
 * Program: BF1942_r.exe
 * Function: FUN_0065c45f
 * Entry: 0065c45f
 * Naming: address-based
 */


void FUN_0065c45f(uint param_1)

{
  int in_ECX;
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 8) - iVar2 >> 4;
  }
  if (uVar1 < param_1) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 4;
    }
    FUN_0065c6e8(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&stack0x00000008);
  }
  else if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 4))) {
    FUN_0065c4df(&param_1,param_1 * 0x10 + *(int *)(in_ECX + 4),*(int *)(in_ECX + 8));
  }
  FUN_00658e5b();
  return;
}


