/*
 * Program: BF1942_r.exe
 * Function: FUN_005c9daa
 * Entry: 005c9daa
 * Naming: address-based
 */


void FUN_005c9daa(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x56c) = param_1;
  *(undefined4 *)(in_ECX + 0x560) = param_2;
  *(undefined4 *)(in_ECX + 0x564) = param_3;
  *(undefined4 *)(in_ECX + 0x568) = param_4;
  return;
}


