/*
 * Program: BF1942_r.exe
 * Function: FUN_008681fb
 * Entry: 008681fb
 * Naming: address-based
 */


void FUN_008681fb(undefined4 *param_1,int *param_2,int *param_3)

{
  int in_ECX;
  undefined1 local_8 [4];
  
  if ((param_2 == (int *)**(int **)(in_ECX + 4)) && (param_3 == *(int **)(in_ECX + 4))) {
    FUN_00868003();
    param_2 = (int *)**(undefined4 **)(in_ECX + 4);
  }
  else {
    while (param_2 != param_3) {
      FUN_00867a21();
      FUN_00867d29(local_8,param_2);
    }
  }
  *param_1 = param_2;
  return;
}


