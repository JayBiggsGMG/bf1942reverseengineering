/*
 * Program: BF1942_r.exe
 * Function: FUN_005eb19f
 * Entry: 005eb19f
 * Naming: address-based
 */


void FUN_005eb19f(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_005ad847(param_1);
  in_ECX[0x47] = &PTR_LAB_00b4bda0;
  *in_ECX = &PTR_LAB_00b5e580;
  in_ECX[0x1b] = &PTR_LAB_00b5e56c;
  in_ECX[0x47] = &PTR_LAB_00b5e554;
  in_ECX[0x48] = 1;
  in_ECX[0x49] = 0;
  FUN_0050050a(0x1000,0);
  return;
}


