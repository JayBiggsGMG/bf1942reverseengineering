/*
 * Program: BF1942_r.exe
 * Function: FUN_008b62a7
 * Entry: 008b62a7
 * Naming: address-based
 */


void FUN_008b62a7(undefined4 param_1,float param_2)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  in_ECX[2] = param_1;
  *in_ECX = &PTR_LAB_00bb17e8;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = param_2 * param_2;
  return;
}


