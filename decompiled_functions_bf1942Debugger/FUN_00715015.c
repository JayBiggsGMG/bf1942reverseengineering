/*
 * Program: BF1942_r.exe
 * Function: FUN_00715015
 * Entry: 00715015
 * Naming: address-based
 */


void FUN_00715015(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 300) = *param_1;
  *(undefined4 *)(in_ECX + 0x130) = param_1[1];
  *(undefined4 *)(in_ECX + 0x134) = param_1[2];
  return;
}


