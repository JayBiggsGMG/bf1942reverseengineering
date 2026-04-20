/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004262b9
 * Entry: 00401faa
 * Naming: address-based
 */


void thunk_FUN_004262b9(undefined4 *param_1,int *param_2,int *param_3)

{
  int in_ECX;
  undefined1 auStack_8 [4];
  
  if ((param_2 == (int *)**(int **)(in_ECX + 4)) && (param_3 == *(int **)(in_ECX + 4))) {
    thunk_FUN_00426215();
    param_2 = (int *)**(undefined4 **)(in_ECX + 4);
  }
  else {
    while (param_2 != param_3) {
      thunk_FUN_0041bb6b();
      thunk_FUN_00425e1c(auStack_8,param_2);
    }
  }
  *param_1 = param_2;
  return;
}


