/*
 * Program: BF1942_r.exe
 * Function: FUN_008cebbb
 * Entry: 008cebbb
 * Naming: address-based
 */


void FUN_008cebbb(undefined4 *param_1,int *param_2,int *param_3)

{
  int in_ECX;
  undefined1 local_8 [4];
  
  if ((param_2 == (int *)**(int **)(in_ECX + 4)) && (param_3 == *(int **)(in_ECX + 4))) {
    FUN_008ce66f();
    param_2 = (int *)**(undefined4 **)(in_ECX + 4);
  }
  else {
    while (param_2 != param_3) {
      FUN_008cc8d6();
      FUN_008cd6b6(local_8,param_2);
    }
  }
  *param_1 = param_2;
  return;
}


