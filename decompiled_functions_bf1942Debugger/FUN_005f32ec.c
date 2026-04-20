/*
 * Program: BF1942_r.exe
 * Function: FUN_005f32ec
 * Entry: 005f32ec
 * Naming: address-based
 */


void FUN_005f32ec(int *param_1,int *param_2)

{
  undefined4 *in_ECX;
  int *in_EDX;
  
  if (param_1 != param_2) {
    do {
      if (*param_1 == *in_EDX) break;
      param_1 = param_1 + 1;
    } while (param_1 != param_2);
  }
  *in_ECX = param_1;
  return;
}


