/*
 * Program: BF1942_r.exe
 * Function: FUN_0096f610
 * Entry: 0096f610
 * Naming: address-based
 */


void FUN_0096f610(undefined4 *param_1,int *param_2,int *param_3)

{
  int in_ECX;
  undefined1 local_8 [4];
  
  if ((param_2 == (int *)**(int **)(in_ECX + 4)) && (param_3 == *(int **)(in_ECX + 4))) {
    FUN_0096f18f();
    param_2 = (int *)**(undefined4 **)(in_ECX + 4);
  }
  else {
    while (param_2 != param_3) {
      FUN_0096d506();
      FUN_0096eede(local_8,param_2);
    }
  }
  *param_1 = param_2;
  return;
}


