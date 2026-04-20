/*
 * Program: BF1942_r.exe
 * Function: FUN_006d1073
 * Entry: 006d1073
 * Naming: address-based
 */


void FUN_006d1073(undefined4 *param_1,int *param_2,int *param_3)

{
  int in_ECX;
  undefined1 local_8 [4];
  
  if ((param_2 == (int *)**(int **)(in_ECX + 4)) && (param_3 == *(int **)(in_ECX + 4))) {
    FUN_006d101a();
    param_2 = (int *)**(undefined4 **)(in_ECX + 4);
  }
  else {
    while (param_2 != param_3) {
      FUN_006cde1d();
      FUN_006d0a71(local_8,param_2);
    }
  }
  *param_1 = param_2;
  return;
}


