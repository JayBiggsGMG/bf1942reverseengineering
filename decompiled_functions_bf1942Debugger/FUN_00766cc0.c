/*
 * Program: BF1942_r.exe
 * Function: FUN_00766cc0
 * Entry: 00766cc0
 * Naming: address-based
 */


uint FUN_00766cc0(uint *param_1)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = param_1[1];
  if (((int)uVar1 < (int)param_1[3]) && (uVar1 = *param_1, (int)uVar1 < (int)param_1[2])) {
    *(uint *)(in_ECX + 4) = *param_1;
    *(uint *)(in_ECX + 8) = param_1[1];
    *(uint *)(in_ECX + 0xc) = param_1[2];
    *(uint *)(in_ECX + 0x10) = param_1[3];
    uVar1 = CONCAT31((int3)(uVar1 >> 8),1);
  }
  else {
    uVar1 = uVar1 & 0xffffff00;
  }
  return uVar1;
}


