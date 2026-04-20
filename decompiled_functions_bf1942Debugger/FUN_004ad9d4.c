/*
 * Program: BF1942_r.exe
 * Function: FUN_004ad9d4
 * Entry: 004ad9d4
 * Naming: address-based
 */


void FUN_004ad9d4(undefined4 *param_1,int *param_2,int *param_3)

{
  int in_ECX;
  undefined1 local_8 [4];
  
  if ((param_2 == (int *)**(int **)(in_ECX + 4)) && (param_3 == *(int **)(in_ECX + 4))) {
    thunk_FUN_004ad9a5();
    param_2 = (int *)**(undefined4 **)(in_ECX + 4);
  }
  else {
    while (param_2 != param_3) {
      thunk_FUN_004aa774();
      thunk_FUN_004ad255(local_8,param_2);
    }
  }
  *param_1 = param_2;
  return;
}


