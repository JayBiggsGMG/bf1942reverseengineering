/*
 * Program: BF1942_r.exe
 * Function: FUN_0050c3c0
 * Entry: 0050c3c0
 * Naming: address-based
 */


void FUN_0050c3c0(undefined4 *param_1,int *param_2,int *param_3)

{
  int in_ECX;
  undefined1 local_8 [4];
  
  if ((param_2 == (int *)**(int **)(in_ECX + 4)) && (param_3 == *(int **)(in_ECX + 4))) {
    FUN_0050c1bd();
    param_2 = (int *)**(undefined4 **)(in_ECX + 4);
  }
  else {
    while (param_2 != param_3) {
      FUN_0050847b();
      FUN_0050bc4a(local_8,param_2);
    }
  }
  *param_1 = param_2;
  return;
}


