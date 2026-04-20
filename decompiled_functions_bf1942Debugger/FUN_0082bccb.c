/*
 * Program: BF1942_r.exe
 * Function: FUN_0082bccb
 * Entry: 0082bccb
 * Naming: address-based
 */


void FUN_0082bccb(int *param_1,int *param_2)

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


