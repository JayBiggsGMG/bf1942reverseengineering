/*
 * Program: BF1942_r.exe
 * Function: FUN_005e7dec
 * Entry: 005e7dec
 * Naming: address-based
 */


void FUN_005e7dec(int *param_1,int *param_2,int *param_3)

{
  for (; *param_2 != 0; param_2 = (int *)param_2[1]) {
    FUN_006ba57b();
    (**(code **)(*param_1 + 0x10))(param_2 + 3,0xc);
    FUN_006ba5e9(param_2[6]);
    FUN_005e7dec(param_1,*param_2,param_3);
  }
  FUN_006ba57b();
  (**(code **)(*param_1 + 0x10))(param_2 + 3,0xc);
  FUN_006ba5e9(param_2[6]);
  *param_3 = *param_3 + 1;
  return;
}


