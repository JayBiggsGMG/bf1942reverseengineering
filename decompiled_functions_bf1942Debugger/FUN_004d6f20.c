/*
 * Program: BF1942_r.exe
 * Function: FUN_004d6f20
 * Entry: 004d6f20
 * Naming: address-based
 */


void FUN_004d6f20(undefined4 *param_1,int *param_2,int *param_3)

{
  int in_ECX;
  undefined1 local_8 [4];
  
  if ((param_2 == (int *)**(int **)(in_ECX + 4)) && (param_3 == *(int **)(in_ECX + 4))) {
    FUN_004d6c51();
    param_2 = (int *)**(undefined4 **)(in_ECX + 4);
  }
  else {
    while (param_2 != param_3) {
      FUN_004d4f50();
      FUN_004d5d11(local_8,param_2);
    }
  }
  *param_1 = param_2;
  return;
}


