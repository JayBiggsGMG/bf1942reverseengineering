/*
 * Program: BF1942_r.exe
 * Function: FUN_006c634f
 * Entry: 006c634f
 * Naming: address-based
 */


void FUN_006c634f(undefined4 *param_1,int *param_2,int *param_3)

{
  int in_ECX;
  undefined1 local_8 [4];
  
  if ((param_2 == (int *)**(int **)(in_ECX + 4)) && (param_3 == *(int **)(in_ECX + 4))) {
    FUN_006c62d0();
    param_2 = (int *)**(undefined4 **)(in_ECX + 4);
  }
  else {
    while (param_2 != param_3) {
      FUN_006c532a();
      FUN_006c5fbb(local_8,param_2);
    }
  }
  *param_1 = param_2;
  return;
}


