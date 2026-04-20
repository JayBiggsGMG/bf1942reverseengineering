/*
 * Program: BF1942_r.exe
 * Function: FUN_0061e858
 * Entry: 0061e858
 * Naming: address-based
 */


void FUN_0061e858(undefined4 *param_1,int *param_2,int *param_3)

{
  int in_ECX;
  undefined1 local_8 [4];
  
  if ((param_2 == (int *)**(int **)(in_ECX + 4)) && (param_3 == *(int **)(in_ECX + 4))) {
    FUN_0061e2fa();
    param_2 = (int *)**(undefined4 **)(in_ECX + 4);
  }
  else {
    while (param_2 != param_3) {
      thunk_FUN_00429264();
      FUN_0061d612(local_8,param_2);
    }
  }
  *param_1 = param_2;
  return;
}


