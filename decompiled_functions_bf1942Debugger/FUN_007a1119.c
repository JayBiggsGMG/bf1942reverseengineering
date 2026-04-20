/*
 * Program: BF1942_r.exe
 * Function: FUN_007a1119
 * Entry: 007a1119
 * Naming: address-based
 */


void FUN_007a1119(undefined4 *param_1,int *param_2,int *param_3)

{
  int in_ECX;
  undefined1 local_8 [4];
  
  if ((param_2 == (int *)**(int **)(in_ECX + 4)) && (param_3 == *(int **)(in_ECX + 4))) {
    FUN_007a0f12();
    param_2 = (int *)**(undefined4 **)(in_ECX + 4);
  }
  else {
    while (param_2 != param_3) {
      FUN_0079c3be();
      FUN_007a086e(local_8,param_2);
    }
  }
  *param_1 = param_2;
  return;
}


