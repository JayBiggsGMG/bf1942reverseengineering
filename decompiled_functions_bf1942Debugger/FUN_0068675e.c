/*
 * Program: BF1942_r.exe
 * Function: FUN_0068675e
 * Entry: 0068675e
 * Naming: address-based
 */


int FUN_0068675e(uint param_1)

{
  int in_ECX;
  
  return (*(int *)(in_ECX + 0x4c + (param_1 >> 0x18) * 4) +
          *(int *)(in_ECX + 0x44c + (param_1 >> 0x10 & 0xff) * 4) ^
         *(uint *)(in_ECX + 0x84c + (param_1 >> 8 & 0xff) * 4)) +
         *(int *)(in_ECX + 0xc4c + (param_1 & 0xff) * 4);
}


