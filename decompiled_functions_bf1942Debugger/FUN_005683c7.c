/*
 * Program: BF1942_r.exe
 * Function: FUN_005683c7
 * Entry: 005683c7
 * Naming: address-based
 */


void FUN_005683c7(undefined4 *param_1,int *param_2,int *param_3)

{
  int in_ECX;
  undefined1 local_8 [4];
  
  if ((param_2 == (int *)**(int **)(in_ECX + 4)) && (param_3 == *(int **)(in_ECX + 4))) {
    FUN_0056829e();
    param_2 = (int *)**(undefined4 **)(in_ECX + 4);
  }
  else {
    while (param_2 != param_3) {
      FUN_00566abc();
      FUN_00567c6b(local_8,param_2);
    }
  }
  *param_1 = param_2;
  return;
}


