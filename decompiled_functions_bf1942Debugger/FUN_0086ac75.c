/*
 * Program: BF1942_r.exe
 * Function: FUN_0086ac75
 * Entry: 0086ac75
 * Naming: address-based
 */


void FUN_0086ac75(undefined4 *param_1,int *param_2,int *param_3)

{
  int in_ECX;
  undefined1 local_8 [4];
  
  if ((param_2 == (int *)**(int **)(in_ECX + 4)) && (param_3 == *(int **)(in_ECX + 4))) {
    FUN_0086aa7d();
    param_2 = (int *)**(undefined4 **)(in_ECX + 4);
  }
  else {
    while (param_2 != param_3) {
      FUN_0086a49b();
      FUN_0086a7a3(local_8,param_2);
    }
  }
  *param_1 = param_2;
  return;
}


