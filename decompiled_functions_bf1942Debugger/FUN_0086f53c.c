/*
 * Program: BF1942_r.exe
 * Function: FUN_0086f53c
 * Entry: 0086f53c
 * Naming: address-based
 */


void FUN_0086f53c(undefined4 *param_1,int *param_2,int *param_3)

{
  int in_ECX;
  undefined1 local_8 [4];
  
  if ((param_2 == (int *)**(int **)(in_ECX + 4)) && (param_3 == *(int **)(in_ECX + 4))) {
    FUN_0086f344();
    param_2 = (int *)**(undefined4 **)(in_ECX + 4);
  }
  else {
    while (param_2 != param_3) {
      FUN_0086edd8();
      FUN_0086f06a(local_8,param_2);
    }
  }
  *param_1 = param_2;
  return;
}


