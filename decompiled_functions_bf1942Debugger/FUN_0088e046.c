/*
 * Program: BF1942_r.exe
 * Function: FUN_0088e046
 * Entry: 0088e046
 * Naming: address-based
 */


void FUN_0088e046(undefined4 *param_1,int *param_2,int *param_3)

{
  int in_ECX;
  undefined1 local_8 [4];
  
  if ((param_2 == (int *)**(int **)(in_ECX + 4)) && (param_3 == *(int **)(in_ECX + 4))) {
    FUN_0088d1f4();
    param_2 = (int *)**(undefined4 **)(in_ECX + 4);
  }
  else {
    while (param_2 != param_3) {
      FUN_0088bf6a();
      FUN_0088c9aa(local_8,param_2);
    }
  }
  *param_1 = param_2;
  return;
}


