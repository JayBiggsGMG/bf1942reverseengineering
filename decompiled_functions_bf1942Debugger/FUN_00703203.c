/*
 * Program: BF1942_r.exe
 * Function: FUN_00703203
 * Entry: 00703203
 * Naming: address-based
 */


void FUN_00703203(undefined4 *param_1,int *param_2,int *param_3)

{
  int in_ECX;
  undefined1 local_8 [4];
  
  if ((param_2 == (int *)**(int **)(in_ECX + 4)) && (param_3 == *(int **)(in_ECX + 4))) {
    FUN_00702d89();
    param_2 = (int *)**(undefined4 **)(in_ECX + 4);
  }
  else {
    while (param_2 != param_3) {
      FUN_0070102f();
      FUN_0070293e(local_8,param_2);
    }
  }
  *param_1 = param_2;
  return;
}


