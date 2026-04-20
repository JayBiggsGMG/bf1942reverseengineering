/*
 * Program: BF1942_r.exe
 * Function: FUN_0072e41f
 * Entry: 0072e41f
 * Naming: address-based
 */


void FUN_0072e41f(int param_1,float param_2,float param_3)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x164) != '\0') {
    if (param_3 == -1.0) {
      param_3 = (*(float *)(param_1 + 0xc) / param_2) *
                (float)(*(int *)(*(int *)(in_ECX + 0x100) + 0x9c) + -10) + 10.0;
      *(float *)(param_1 + 0xc) = param_3;
    }
    FUN_006dab76(param_1,param_3);
  }
  return;
}


