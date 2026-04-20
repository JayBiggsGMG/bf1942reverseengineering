/*
 * Program: BF1942_r.exe
 * Function: FUN_006a56f5
 * Entry: 006a56f5
 * Naming: address-based
 */


void FUN_006a56f5(int param_1,char param_2)

{
  int in_ECX;
  uint uVar1;
  
  if (param_2 == '\0') {
    *(int *)(in_ECX + 0xf0) = *(int *)(in_ECX + 0xf0) << ((byte)param_1 & 0x1f);
  }
  else if (0 < param_1) {
    uVar1 = *(uint *)(in_ECX + 0xf0);
    do {
      uVar1 = uVar1 * 2 | 1;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
    *(uint *)(in_ECX + 0xf0) = uVar1;
  }
  return;
}


