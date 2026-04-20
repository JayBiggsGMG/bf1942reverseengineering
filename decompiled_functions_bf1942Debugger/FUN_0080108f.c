/*
 * Program: BF1942_r.exe
 * Function: FUN_0080108f
 * Entry: 0080108f
 * Naming: address-based
 */


uint FUN_0080108f(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x40) == *(int *)(in_ECX + 0x2c)) || (param_1 == 0x1b)) {
    uVar2 = 0xffffffff;
  }
  else {
    puVar1 = (uint *)(*(int *)(*(int *)(in_ECX + 0x40) + 0x28) + 0x15c);
    *puVar1 = *puVar1 ^ 1 << ((byte)param_1 & 0x1f);
    uVar2 = *puVar1;
  }
  return uVar2;
}


