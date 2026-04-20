/*
 * Program: BF1942_r.exe
 * Function: FUN_0093670f
 * Entry: 0093670f
 * Naming: address-based
 */


void FUN_0093670f(int param_1,int param_2,float *param_3)

{
  short *psVar1;
  short *psVar2;
  int in_ECX;
  
  psVar2 = (short *)(*(int *)(in_ECX + 0x1050) * param_1 + *(int *)(in_ECX + 0x1054) * param_2 +
                    *(int *)(in_ECX + 0x18));
  psVar1 = psVar2 + *(int *)(in_ECX + 0x1058) * 2;
  for (; psVar2 < psVar1; psVar2 = psVar2 + 2) {
    *param_3 = (float)(int)*psVar2 * 3.0517578e-05;
    param_3[1] = (float)(int)psVar2[1] * 3.0517578e-05;
    param_3[2] = 0.0;
    param_3[3] = 1.0;
    param_3 = param_3 + 4;
  }
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_00933c09(param_3 + *(int *)(in_ECX + 0x1058) * -4);
  }
  return;
}


