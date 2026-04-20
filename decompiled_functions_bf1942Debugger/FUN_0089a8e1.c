/*
 * Program: BF1942_r.exe
 * Function: FUN_0089a8e1
 * Entry: 0089a8e1
 * Naming: address-based
 */


void FUN_0089a8e1(undefined4 *param_1,int *param_2,int *param_3)

{
  int in_ECX;
  undefined1 local_8 [4];
  
  if ((param_2 == (int *)**(int **)(in_ECX + 4)) && (param_3 == *(int **)(in_ECX + 4))) {
    FUN_0089a652();
    param_2 = (int *)**(undefined4 **)(in_ECX + 4);
  }
  else {
    while (param_2 != param_3) {
      FUN_00898cc8();
      FUN_0089a02e(local_8,param_2);
    }
  }
  *param_1 = param_2;
  return;
}


