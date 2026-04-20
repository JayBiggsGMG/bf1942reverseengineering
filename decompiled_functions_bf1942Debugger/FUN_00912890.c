/*
 * Program: BF1942_r.exe
 * Function: FUN_00912890
 * Entry: 00912890
 * Naming: address-based
 */


void FUN_00912890(undefined4 *param_1,int *param_2,int *param_3)

{
  int in_ECX;
  undefined1 local_8 [4];
  
  if ((param_2 == (int *)**(int **)(in_ECX + 4)) && (param_3 == *(int **)(in_ECX + 4))) {
    FUN_00912806();
    param_2 = (int *)**(undefined4 **)(in_ECX + 4);
  }
  else {
    while (param_2 != param_3) {
      FUN_00910ece();
      FUN_00912338(local_8,param_2);
    }
  }
  *param_1 = param_2;
  return;
}


