/*
 * Program: BF1942_r.exe
 * Function: FUN_005289a8
 * Entry: 005289a8
 * Naming: address-based
 */


void FUN_005289a8(undefined4 *param_1,int *param_2,int *param_3)

{
  int in_ECX;
  undefined1 local_8 [4];
  
  if ((param_2 == (int *)**(int **)(in_ECX + 4)) && (param_3 == *(int **)(in_ECX + 4))) {
    FUN_00528463();
    param_2 = (int *)**(undefined4 **)(in_ECX + 4);
  }
  else {
    while (param_2 != param_3) {
      FUN_005266d3();
      FUN_005273c2(local_8,param_2);
    }
  }
  *param_1 = param_2;
  return;
}


