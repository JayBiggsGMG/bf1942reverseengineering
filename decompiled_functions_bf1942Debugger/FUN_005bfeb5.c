/*
 * Program: BF1942_r.exe
 * Function: FUN_005bfeb5
 * Entry: 005bfeb5
 * Naming: address-based
 */


void FUN_005bfeb5(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x344) = param_1;
  *(undefined4 *)(in_ECX + 0x348) = param_2;
  *(undefined4 *)(in_ECX + 0x34c) = param_3;
  *(undefined4 *)(in_ECX + 0x350) = param_4;
  *(undefined4 *)(in_ECX + 0x354) = param_5;
  *(undefined4 *)(in_ECX + 0x358) = param_6;
  *(undefined4 *)(in_ECX + 0x35c) = param_7;
  return;
}


