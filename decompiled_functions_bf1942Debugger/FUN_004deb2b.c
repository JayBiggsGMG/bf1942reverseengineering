/*
 * Program: BF1942_r.exe
 * Function: FUN_004deb2b
 * Entry: 004deb2b
 * Naming: address-based
 */


void FUN_004deb2b(undefined4 *param_1,int *param_2,int *param_3)

{
  int in_ECX;
  undefined1 local_8 [4];
  
  if ((param_2 == (int *)**(int **)(in_ECX + 4)) && (param_3 == *(int **)(in_ECX + 4))) {
    FUN_004dd0ac();
    param_2 = (int *)**(undefined4 **)(in_ECX + 4);
  }
  else {
    while (param_2 != param_3) {
      FUN_004da751();
      FUN_004dbb61(local_8,param_2);
    }
  }
  *param_1 = param_2;
  return;
}


