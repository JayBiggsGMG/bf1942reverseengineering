/*
 * Program: Battlefield 1942
 * Function: FUN_007a4828
 * Entry: 007a4828
 * Naming: address-based
 */


uint FUN_007a4828(int param_1,uint param_2,uint param_3)

{
  return param_1 << (param_3 & 0x3f) | param_2 >> (0x20 - param_3 & 0x3f) |
         param_2 << (param_3 - 0x20 & 0x3f);
}


