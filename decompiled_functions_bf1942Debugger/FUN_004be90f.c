/*
 * Program: BF1942_r.exe
 * Function: FUN_004be90f
 * Entry: 004be90f
 * Naming: address-based
 */


void FUN_004be90f(undefined4 *param_1,int *param_2,int *param_3)

{
  int in_ECX;
  undefined1 local_8 [4];
  
  if ((param_2 == (int *)**(int **)(in_ECX + 4)) && (param_3 == *(int **)(in_ECX + 4))) {
    FUN_004be8e9();
    param_2 = (int *)**(undefined4 **)(in_ECX + 4);
  }
  else {
    while (param_2 != param_3) {
      FUN_004bdc4d();
      FUN_004be37d(local_8,param_2);
    }
  }
  *param_1 = param_2;
  return;
}


