/*
 * Program: BF1942_r.exe
 * Function: FUN_008dc4e2
 * Entry: 008dc4e2
 * Naming: address-based
 */


uint FUN_008dc4e2(uint param_1,uint param_2)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 8);
  if ((uVar1 == param_1) && (uVar1 = *(uint *)(in_ECX + 0xc), uVar1 == param_2)) {
    *(undefined1 *)(in_ECX + 0x14) = 1;
    uVar1 = uVar1 & 0xffffff00;
  }
  else {
    uVar1 = CONCAT31((int3)(uVar1 >> 8),1);
  }
  return uVar1;
}


