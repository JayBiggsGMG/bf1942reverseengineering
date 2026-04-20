/*
 * Program: BF1942_r.exe
 * Function: FUN_00480a0d
 * Entry: 00480a0d
 * Naming: address-based
 */


void FUN_00480a0d(undefined4 *param_1,int *param_2,int *param_3)

{
  int in_ECX;
  undefined1 local_8 [4];
  
  if ((param_2 == (int *)**(int **)(in_ECX + 4)) && (param_3 == *(int **)(in_ECX + 4))) {
    thunk_FUN_0047ec05();
    param_2 = (int *)**(undefined4 **)(in_ECX + 4);
  }
  else {
    while (param_2 != param_3) {
      thunk_FUN_004775b7();
      thunk_FUN_0047b6ea(local_8,param_2);
    }
  }
  *param_1 = param_2;
  return;
}


