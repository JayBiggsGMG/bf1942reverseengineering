/*
 * Program: BF1942_r.exe
 * Function: FUN_007fcb3b
 * Entry: 007fcb3b
 * Naming: address-based
 */


void FUN_007fcb3b(undefined4 *param_1,int *param_2,int *param_3)

{
  int in_ECX;
  undefined1 local_8 [4];
  
  if ((param_2 == (int *)**(int **)(in_ECX + 4)) && (param_3 == *(int **)(in_ECX + 4))) {
    FUN_007fcac2();
    param_2 = (int *)**(undefined4 **)(in_ECX + 4);
  }
  else {
    while (param_2 != param_3) {
      FUN_007fb884();
      FUN_007fc132(local_8,param_2);
    }
  }
  *param_1 = param_2;
  return;
}


