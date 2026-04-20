/*
 * Program: BF1942_r.exe
 * Function: FUN_00911ebb
 * Entry: 00911ebb
 * Naming: address-based
 */


void FUN_00911ebb(undefined4 *param_1,int *param_2,int *param_3)

{
  int in_ECX;
  undefined1 local_8 [4];
  
  if ((param_2 == (int *)**(int **)(in_ECX + 4)) && (param_3 == *(int **)(in_ECX + 4))) {
    FUN_00911b67();
    param_2 = (int *)**(undefined4 **)(in_ECX + 4);
  }
  else {
    while (param_2 != param_3) {
      FUN_00910ca3();
      FUN_009113d4(local_8,param_2);
    }
  }
  *param_1 = param_2;
  return;
}


