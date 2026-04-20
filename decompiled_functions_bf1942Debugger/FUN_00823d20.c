/*
 * Program: BF1942_r.exe
 * Function: FUN_00823d20
 * Entry: 00823d20
 * Naming: address-based
 */


void FUN_00823d20(undefined4 *param_1,int *param_2,int *param_3)

{
  int in_ECX;
  undefined1 local_8 [4];
  
  if ((param_2 == (int *)**(int **)(in_ECX + 4)) && (param_3 == *(int **)(in_ECX + 4))) {
    FUN_00823a09();
    param_2 = (int *)**(undefined4 **)(in_ECX + 4);
  }
  else {
    while (param_2 != param_3) {
      FUN_0082326b();
      FUN_00823486(local_8,param_2);
    }
  }
  *param_1 = param_2;
  return;
}


