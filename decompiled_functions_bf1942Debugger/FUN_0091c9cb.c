/*
 * Program: BF1942_r.exe
 * Function: FUN_0091c9cb
 * Entry: 0091c9cb
 * Naming: address-based
 */


void FUN_0091c9cb(undefined4 *param_1,int *param_2,int *param_3)

{
  int in_ECX;
  undefined1 local_8 [4];
  
  if ((param_2 == (int *)**(int **)(in_ECX + 4)) && (param_3 == *(int **)(in_ECX + 4))) {
    FUN_0091c6c1();
    param_2 = (int *)**(undefined4 **)(in_ECX + 4);
  }
  else {
    while (param_2 != param_3) {
      FUN_0091b8ab();
      FUN_0091be6a(local_8,param_2);
    }
  }
  *param_1 = param_2;
  return;
}


