/*
 * Program: BF1942_r.exe
 * Function: FUN_0063af18
 * Entry: 0063af18
 * Naming: address-based
 */


void FUN_0063af18(undefined4 *param_1,int *param_2,int *param_3)

{
  int in_ECX;
  undefined1 local_8 [4];
  
  if ((param_2 == (int *)**(int **)(in_ECX + 4)) && (param_3 == *(int **)(in_ECX + 4))) {
    FUN_0063aed4();
    param_2 = (int *)**(undefined4 **)(in_ECX + 4);
  }
  else {
    while (param_2 != param_3) {
      FUN_00631ce7();
      FUN_0063ab90(local_8,param_2);
    }
  }
  *param_1 = param_2;
  return;
}


