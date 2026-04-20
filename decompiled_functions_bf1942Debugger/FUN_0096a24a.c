/*
 * Program: BF1942_r.exe
 * Function: FUN_0096a24a
 * Entry: 0096a24a
 * Naming: address-based
 */


void FUN_0096a24a(undefined4 *param_1,int *param_2,int *param_3)

{
  int in_ECX;
  undefined1 local_8 [4];
  
  if ((param_2 == (int *)**(int **)(in_ECX + 4)) && (param_3 == *(int **)(in_ECX + 4))) {
    FUN_00969d26();
    param_2 = (int *)**(undefined4 **)(in_ECX + 4);
  }
  else {
    while (param_2 != param_3) {
      FUN_00968a3f();
      FUN_00968fdc(local_8,param_2);
    }
  }
  *param_1 = param_2;
  return;
}


