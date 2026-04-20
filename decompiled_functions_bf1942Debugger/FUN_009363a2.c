/*
 * Program: BF1942_r.exe
 * Function: FUN_009363a2
 * Entry: 009363a2
 * Naming: address-based
 */


void FUN_009363a2(int param_1,int param_2,float *param_3)

{
  byte *pbVar1;
  float fVar2;
  byte *pbVar3;
  int in_ECX;
  
  pbVar3 = (byte *)(*(int *)(in_ECX + 0x1050) * param_1 + *(int *)(in_ECX + 0x1054) * param_2 +
                   *(int *)(in_ECX + 0x18));
  pbVar1 = pbVar3 + *(int *)(in_ECX + 0x1058) * 2;
  for (; pbVar3 < pbVar1; pbVar3 = pbVar3 + 2) {
    fVar2 = (float)*pbVar3 * 0.003921569;
    param_3[2] = fVar2;
    param_3[1] = fVar2;
    *param_3 = fVar2;
    param_3[3] = (float)pbVar3[1] * 0.003921569;
    param_3 = param_3 + 4;
  }
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_00933c09(param_3 + *(int *)(in_ECX + 0x1058) * -4);
  }
  return;
}


