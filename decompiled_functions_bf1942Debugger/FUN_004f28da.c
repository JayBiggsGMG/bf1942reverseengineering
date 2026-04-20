/*
 * Program: BF1942_r.exe
 * Function: FUN_004f28da
 * Entry: 004f28da
 * Naming: address-based
 */


void FUN_004f28da(undefined4 *param_1,int *param_2,int *param_3)

{
  int in_ECX;
  undefined1 local_8 [4];
  
  if ((param_2 == (int *)**(int **)(in_ECX + 4)) && (param_3 == *(int **)(in_ECX + 4))) {
    FUN_004f279d();
    param_2 = (int *)**(undefined4 **)(in_ECX + 4);
  }
  else {
    while (param_2 != param_3) {
      FUN_004ef113();
      FUN_004f153a(local_8,param_2);
    }
  }
  *param_1 = param_2;
  return;
}


