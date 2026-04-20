/*
 * Program: BF1942_r.exe
 * Function: FUN_006a362d
 * Entry: 006a362d
 * Naming: address-based
 */


void FUN_006a362d(undefined4 *param_1,int *param_2,int *param_3)

{
  int in_ECX;
  undefined1 local_8 [4];
  
  if ((param_2 == (int *)**(int **)(in_ECX + 4)) && (param_3 == *(int **)(in_ECX + 4))) {
    FUN_006a3555();
    param_2 = (int *)**(undefined4 **)(in_ECX + 4);
  }
  else {
    while (param_2 != param_3) {
      FUN_0061512b();
      FUN_006a3018(local_8,param_2);
    }
  }
  *param_1 = param_2;
  return;
}


