/*
 * Program: BF1942_r.exe
 * Function: FUN_006c9481
 * Entry: 006c9481
 * Naming: address-based
 */


void FUN_006c9481(undefined4 *param_1,int *param_2,int *param_3)

{
  int in_ECX;
  undefined1 local_8 [4];
  
  if ((param_2 == (int *)**(int **)(in_ECX + 4)) && (param_3 == *(int **)(in_ECX + 4))) {
    FUN_006c8e8f();
    param_2 = (int *)**(undefined4 **)(in_ECX + 4);
  }
  else {
    while (param_2 != param_3) {
      FUN_006c7dd8();
      FUN_006c855d(local_8,param_2);
    }
  }
  *param_1 = param_2;
  return;
}


