/*
 * Program: BF1942_r.exe
 * Function: FUN_00935fe4
 * Entry: 00935fe4
 * Naming: address-based
 */


void FUN_00935fe4(int param_1,int param_2,float *param_3)

{
  byte *pbVar1;
  int in_ECX;
  byte *pbVar2;
  
  pbVar1 = (byte *)(*(int *)(in_ECX + 0x1050) * param_1 + *(int *)(in_ECX + 0x1054) * param_2 +
                   *(int *)(in_ECX + 0x18));
  pbVar2 = pbVar1 + *(int *)(in_ECX + 0x1058);
  for (; pbVar1 < pbVar2; pbVar1 = pbVar1 + 1) {
    *param_3 = (float)(*pbVar1 >> 5) * 0.14285715;
    param_3[1] = (float)(*pbVar1 >> 2 & 7) * 0.14285715;
    param_3[2] = (float)(*pbVar1 & 3) * 0.33333334;
    param_3[3] = 1.0;
    param_3 = param_3 + 4;
  }
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_00933c09(param_3 + *(int *)(in_ECX + 0x1058) * -4);
  }
  return;
}


