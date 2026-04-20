/*
 * Program: BF1942_r.exe
 * Function: FUN_004dcdd7
 * Entry: 004dcdd7
 * Naming: address-based
 */


void FUN_004dcdd7(undefined4 *param_1,int *param_2,int *param_3)

{
  int in_ECX;
  undefined1 local_8 [4];
  
  if ((param_2 == (int *)**(int **)(in_ECX + 4)) && (param_3 == *(int **)(in_ECX + 4))) {
    FUN_004dcba4();
    param_2 = (int *)**(undefined4 **)(in_ECX + 4);
  }
  else {
    while (param_2 != param_3) {
      FUN_004daf0a();
      FUN_004db7ff(local_8,param_2);
    }
  }
  *param_1 = param_2;
  return;
}


