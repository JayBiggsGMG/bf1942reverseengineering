/*
 * Program: BF1942_r.exe
 * Function: FUN_00936334
 * Entry: 00936334
 * Naming: address-based
 */


void FUN_00936334(int param_1,int param_2,float *param_3)

{
  float fVar1;
  byte *pbVar2;
  int in_ECX;
  byte *pbVar3;
  
  pbVar2 = (byte *)(*(int *)(in_ECX + 0x1050) * param_1 + *(int *)(in_ECX + 0x1054) * param_2 +
                   *(int *)(in_ECX + 0x18));
  pbVar3 = pbVar2 + *(int *)(in_ECX + 0x1058);
  for (; pbVar2 < pbVar3; pbVar2 = pbVar2 + 1) {
    fVar1 = (float)*pbVar2 * 0.003921569;
    param_3[2] = fVar1;
    param_3[1] = fVar1;
    *param_3 = fVar1;
    param_3[3] = 1.0;
    param_3 = param_3 + 4;
  }
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_00933c09(param_3 + *(int *)(in_ECX + 0x1058) * -4);
  }
  return;
}


