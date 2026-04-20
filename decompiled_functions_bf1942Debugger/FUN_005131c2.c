/*
 * Program: BF1942_r.exe
 * Function: FUN_005131c2
 * Entry: 005131c2
 * Naming: address-based
 */


void FUN_005131c2(undefined4 *param_1,int *param_2,int *param_3)

{
  int in_ECX;
  undefined1 local_8 [4];
  
  if ((param_2 == (int *)**(int **)(in_ECX + 4)) && (param_3 == *(int **)(in_ECX + 4))) {
    FUN_0050f978();
    param_2 = (int *)**(undefined4 **)(in_ECX + 4);
  }
  else {
    while (param_2 != param_3) {
      thunk_FUN_0042936f();
      FUN_0050e630(local_8,param_2);
    }
  }
  *param_1 = param_2;
  return;
}


