/*
 * Program: BF1942_r.exe
 * Function: FUN_004839bd
 * Entry: 004839bd
 * Naming: address-based
 */


void FUN_004839bd(undefined4 *param_1,int *param_2,int *param_3)

{
  int in_ECX;
  undefined1 local_8 [4];
  
  if ((param_2 == (int *)**(int **)(in_ECX + 4)) && (param_3 == *(int **)(in_ECX + 4))) {
    thunk_FUN_004822c1();
    param_2 = (int *)**(undefined4 **)(in_ECX + 4);
  }
  else {
    while (param_2 != param_3) {
      thunk_FUN_00474207();
      thunk_FUN_00480db5(local_8,param_2);
    }
  }
  *param_1 = param_2;
  return;
}


