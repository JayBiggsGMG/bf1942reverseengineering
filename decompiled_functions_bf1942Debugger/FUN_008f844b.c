/*
 * Program: BF1942_r.exe
 * Function: FUN_008f844b
 * Entry: 008f844b
 * Naming: address-based
 */


void FUN_008f844b(int param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  FUN_008fed63(param_2);
  in_ECX[4] = 0;
  in_ECX[3] = 0;
  *in_ECX = &PTR_FUN_00bba318;
  in_ECX[2] = param_1;
  if (param_1 == 0) {
    in_ECX[2] = in_ECX + 3;
  }
  return;
}


