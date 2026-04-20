/*
 * Program: BF1942_r.exe
 * Function: FUN_00658e8b
 * Entry: 00658e8b
 * Naming: address-based
 */


void FUN_00658e8b(undefined4 *param_1,int *param_2,int *param_3)

{
  int in_ECX;
  undefined1 local_8 [4];
  
  if ((param_2 == (int *)**(int **)(in_ECX + 4)) && (param_3 == *(int **)(in_ECX + 4))) {
    FUN_00658d8f();
    param_2 = (int *)**(undefined4 **)(in_ECX + 4);
  }
  else {
    while (param_2 != param_3) {
      FUN_0064f7b5();
      FUN_00658a3b(local_8,param_2);
    }
  }
  *param_1 = param_2;
  return;
}


