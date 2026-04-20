/*
 * Program: BF1942_r.exe
 * Function: FUN_008fd97d
 * Entry: 008fd97d
 * Naming: address-based
 */


void FUN_008fd97d(int param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  FUN_008fed63(param_2);
  in_ECX[3] = 0;
  *in_ECX = &PTR_FUN_00bbc478;
  in_ECX[2] = param_1;
  if (param_1 == 0) {
    in_ECX[2] = in_ECX + 3;
  }
  return;
}


