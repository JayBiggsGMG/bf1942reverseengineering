/*
 * Program: BF1942_r.exe
 * Function: FUN_0071cd67
 * Entry: 0071cd67
 * Naming: address-based
 */


void FUN_0071cd67(undefined4 *param_1,int *param_2,int *param_3)

{
  int in_ECX;
  undefined1 local_8 [4];
  
  if ((param_2 == (int *)**(int **)(in_ECX + 4)) && (param_3 == *(int **)(in_ECX + 4))) {
    FUN_0071bde0();
    param_2 = (int *)**(undefined4 **)(in_ECX + 4);
  }
  else {
    while (param_2 != param_3) {
      FUN_0071ad5e();
      FUN_0071b85a(local_8,param_2);
    }
  }
  *param_1 = param_2;
  return;
}


