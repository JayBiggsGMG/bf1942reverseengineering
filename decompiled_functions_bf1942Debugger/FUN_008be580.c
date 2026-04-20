/*
 * Program: BF1942_r.exe
 * Function: FUN_008be580
 * Entry: 008be580
 * Naming: address-based
 */


void FUN_008be580(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *in_ECX;
  
  FUN_008b7fe5();
  in_ECX[8] = param_2;
  *in_ECX = &PTR_FUN_00bb2fc8;
  in_ECX[4] = param_1;
  in_ECX[6] = param_3;
  if (param_3 != 0) {
    FUN_008ad0bb(in_ECX);
  }
  return;
}


