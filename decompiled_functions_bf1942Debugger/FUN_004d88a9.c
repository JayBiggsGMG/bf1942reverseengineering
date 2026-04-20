/*
 * Program: BF1942_r.exe
 * Function: FUN_004d88a9
 * Entry: 004d88a9
 * Naming: address-based
 */


undefined4 FUN_004d88a9(void)

{
  uint uVar1;
  uint *in_ECX;
  
  uVar1 = in_ECX[0xb] | in_ECX[10] | in_ECX[9] | in_ECX[8] | in_ECX[7] | in_ECX[6] | in_ECX[5] |
          in_ECX[4] | in_ECX[3] | in_ECX[2] | in_ECX[1] | *in_ECX;
  return CONCAT31((int3)(-uVar1 >> 8),'\x01' - (uVar1 != 0));
}


