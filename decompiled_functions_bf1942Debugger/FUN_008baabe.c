/*
 * Program: BF1942_r.exe
 * Function: FUN_008baabe
 * Entry: 008baabe
 * Naming: address-based
 */


void FUN_008baabe(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  in_ECX[2] = param_1;
  *(undefined1 *)(in_ECX + 3) = param_3;
  *in_ECX = &PTR_LAB_00bb2434;
  in_ECX[4] = param_2;
  return;
}


