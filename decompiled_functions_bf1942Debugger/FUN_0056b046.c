/*
 * Program: BF1942_r.exe
 * Function: FUN_0056b046
 * Entry: 0056b046
 * Naming: address-based
 */


void FUN_0056b046(int *param_1,int *param_2)

{
  int *in_ECX;
  int *in_EDX;
  
  if (param_1 != param_2) {
    do {
      if (param_1[2] == *in_EDX) break;
      param_1 = (int *)*param_1;
    } while (param_1 != param_2);
  }
  *in_ECX = (int)param_1;
  return;
}


