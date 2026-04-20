/*
 * Program: BF1942_r.exe
 * Function: FUN_009360f8
 * Entry: 009360f8
 * Naming: address-based
 */


void FUN_009360f8(int param_1,int param_2,float *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  int in_ECX;
  
  pbVar2 = (byte *)(*(int *)(in_ECX + 0x1050) * param_1 + *(int *)(in_ECX + 0x1054) * param_2 +
                   *(int *)(in_ECX + 0x18));
  pbVar1 = pbVar2 + *(int *)(in_ECX + 0x1058) * 2;
  for (; pbVar2 < pbVar1; pbVar2 = pbVar2 + 2) {
    *param_3 = (float)(*pbVar2 >> 5) * 0.14285715;
    param_3[1] = (float)(*pbVar2 >> 2 & 7) * 0.14285715;
    param_3[2] = (float)(*pbVar2 & 3) * 0.33333334;
    param_3[3] = (float)pbVar2[1] * 0.003921569;
    param_3 = param_3 + 4;
  }
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_00933c09(param_3 + *(int *)(in_ECX + 0x1058) * -4);
  }
  return;
}


