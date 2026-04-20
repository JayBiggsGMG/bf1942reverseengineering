/*
 * Program: BF1942_r.exe
 * Function: FUN_006cfdb8
 * Entry: 006cfdb8
 * Naming: address-based
 */


void FUN_006cfdb8(undefined4 *param_1,int *param_2,int *param_3)

{
  int in_ECX;
  undefined1 local_8 [4];
  
  if ((param_2 == (int *)**(int **)(in_ECX + 4)) && (param_3 == *(int **)(in_ECX + 4))) {
    FUN_006cf6a8();
    param_2 = (int *)**(undefined4 **)(in_ECX + 4);
  }
  else {
    while (param_2 != param_3) {
      FUN_006cd929();
      FUN_006cedd6(local_8,param_2);
    }
  }
  *param_1 = param_2;
  return;
}


