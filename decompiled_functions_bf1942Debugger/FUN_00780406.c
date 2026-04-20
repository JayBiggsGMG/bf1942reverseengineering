/*
 * Program: BF1942_r.exe
 * Function: FUN_00780406
 * Entry: 00780406
 * Naming: address-based
 */


void FUN_00780406(char param_1)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  
  if (param_1 == '\0') {
    iVar2 = *(int *)(*(int *)(in_ECX + 0xc) + 0xc);
  }
  else {
    iVar2 = *(int *)(*(int *)(in_ECX + 0xc) + 0xc);
  }
  uVar1 = (uint)(param_1 != '\0');
  *(uint *)(iVar2 + 0x30) = uVar1;
  *(uint *)(*(int *)(*(int *)(in_ECX + 8) + 0xc) + 0x30) = uVar1;
  return;
}


