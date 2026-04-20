/*
 * Program: BF1942_r.exe
 * Function: FUN_005dbb94
 * Entry: 005dbb94
 * Naming: address-based
 */


void FUN_005dbb94(undefined4 *param_1,int *param_2,int *param_3)

{
  int in_ECX;
  undefined1 local_8 [4];
  
  if ((param_2 == (int *)**(int **)(in_ECX + 4)) && (param_3 == *(int **)(in_ECX + 4))) {
    FUN_005db73b();
    param_2 = (int *)**(undefined4 **)(in_ECX + 4);
  }
  else {
    while (param_2 != param_3) {
      FUN_005da3c8();
      FUN_005dabc8(local_8,param_2);
    }
  }
  *param_1 = param_2;
  return;
}


