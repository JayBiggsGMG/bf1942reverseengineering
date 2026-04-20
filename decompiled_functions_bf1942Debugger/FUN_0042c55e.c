/*
 * Program: BF1942_r.exe
 * Function: FUN_0042c55e
 * Entry: 0042c55e
 * Naming: address-based
 */


void FUN_0042c55e(undefined4 *param_1,int *param_2,int *param_3)

{
  int in_ECX;
  undefined1 local_8 [4];
  
  if ((param_2 == (int *)**(int **)(in_ECX + 4)) && (param_3 == *(int **)(in_ECX + 4))) {
    thunk_FUN_0042bddb();
    param_2 = (int *)**(undefined4 **)(in_ECX + 4);
  }
  else {
    while (param_2 != param_3) {
      thunk_FUN_00428bbf();
      thunk_FUN_0042a5bc(local_8,param_2);
    }
  }
  *param_1 = param_2;
  return;
}


