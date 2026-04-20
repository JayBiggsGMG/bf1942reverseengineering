/*
 * Program: BF1942_r.exe
 * Function: FUN_008ad1e4
 * Entry: 008ad1e4
 * Naming: address-based
 */


void FUN_008ad1e4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 *in_ECX;
  
  FUN_008ad05f();
  *(undefined1 *)(in_ECX + 9) = 0;
  in_ECX[6] = param_1;
  *in_ECX = &PTR_LAB_00bb060c;
  in_ECX[7] = param_2;
  in_ECX[8] = param_3;
  FUN_008ad0bb(in_ECX);
  FUN_008ad0bb(in_ECX);
  in_ECX[4] = param_6;
  in_ECX[2] = param_4;
  in_ECX[3] = param_5;
  return;
}


