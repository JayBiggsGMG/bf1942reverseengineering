/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042d48c
 * Entry: 0040bf32
 * Naming: address-based
 */


void thunk_FUN_0042d48c(undefined4 *param_1,int *param_2,int *param_3)

{
  int in_ECX;
  undefined1 auStack_8 [4];
  
  if ((param_2 == (int *)**(int **)(in_ECX + 4)) && (param_3 == *(int **)(in_ECX + 4))) {
    thunk_FUN_0042d22d();
    param_2 = (int *)**(undefined4 **)(in_ECX + 4);
  }
  else {
    while (param_2 != param_3) {
      thunk_FUN_0042971c();
      thunk_FUN_0042c906(auStack_8,param_2);
    }
  }
  *param_1 = param_2;
  return;
}


