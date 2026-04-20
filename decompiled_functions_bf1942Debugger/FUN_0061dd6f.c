/*
 * Program: BF1942_r.exe
 * Function: FUN_0061dd6f
 * Entry: 0061dd6f
 * Naming: address-based
 */


void FUN_0061dd6f(undefined4 *param_1,int *param_2,int *param_3)

{
  int in_ECX;
  undefined1 local_8 [4];
  
  if ((param_2 == (int *)**(int **)(in_ECX + 4)) && (param_3 == *(int **)(in_ECX + 4))) {
    FUN_0061dc5f();
    param_2 = (int *)**(undefined4 **)(in_ECX + 4);
  }
  else {
    while (param_2 != param_3) {
      FUN_0061c288();
      FUN_0061d283(local_8,param_2);
    }
  }
  *param_1 = param_2;
  return;
}


