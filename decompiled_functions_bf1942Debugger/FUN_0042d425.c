/*
 * Program: BF1942_r.exe
 * Function: FUN_0042d425
 * Entry: 0042d425
 * Naming: address-based
 */


void FUN_0042d425(undefined4 *param_1,int *param_2,int *param_3)

{
  int in_ECX;
  undefined1 local_8 [4];
  
  if ((param_2 == (int *)**(int **)(in_ECX + 4)) && (param_3 == *(int **)(in_ECX + 4))) {
    thunk_FUN_0042d1fe();
    param_2 = (int *)**(undefined4 **)(in_ECX + 4);
  }
  else {
    while (param_2 != param_3) {
      thunk_FUN_004292f5();
      thunk_FUN_0042c5c5(local_8,param_2);
    }
  }
  *param_1 = param_2;
  return;
}


