/*
 * Program: BF1942_r.exe
 * Function: FUN_00833f09
 * Entry: 00833f09
 * Naming: address-based
 */


void FUN_00833f09(uint param_1,char param_2)

{
  uint uVar1;
  int in_ECX;
  
  if (param_2 == '\0') {
    uVar1 = *(uint *)(in_ECX + 0x98);
    *(uint *)(in_ECX + 0x98) = ~(uVar1 & param_1) & uVar1;
  }
  else {
    *(uint *)(in_ECX + 0x98) = *(uint *)(in_ECX + 0x98) | param_1;
  }
  return;
}


