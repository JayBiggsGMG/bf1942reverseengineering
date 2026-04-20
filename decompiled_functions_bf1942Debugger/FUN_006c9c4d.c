/*
 * Program: BF1942_r.exe
 * Function: FUN_006c9c4d
 * Entry: 006c9c4d
 * Naming: address-based
 */


void FUN_006c9c4d(undefined4 *param_1,int *param_2,int *param_3)

{
  int in_ECX;
  undefined1 local_8 [4];
  
  if ((param_2 == (int *)**(int **)(in_ECX + 4)) && (param_3 == *(int **)(in_ECX + 4))) {
    FUN_006c9b0f();
    param_2 = (int *)**(undefined4 **)(in_ECX + 4);
  }
  else {
    while (param_2 != param_3) {
      FUN_006c80ec();
      FUN_006c94d4(local_8,param_2);
    }
  }
  *param_1 = param_2;
  return;
}


