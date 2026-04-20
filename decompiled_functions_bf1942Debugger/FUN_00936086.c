/*
 * Program: BF1942_r.exe
 * Function: FUN_00936086
 * Entry: 00936086
 * Naming: address-based
 */


void FUN_00936086(int param_1,int param_2,undefined4 *param_3)

{
  byte *pbVar1;
  int in_ECX;
  byte *pbVar2;
  
  pbVar1 = (byte *)(*(int *)(in_ECX + 0x1050) * param_1 + *(int *)(in_ECX + 0x1054) * param_2 +
                   *(int *)(in_ECX + 0x18));
  pbVar2 = pbVar1 + *(int *)(in_ECX + 0x1058);
  for (; pbVar1 < pbVar2; pbVar1 = pbVar1 + 1) {
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0;
    param_3[3] = (float)*pbVar1 * 0.003921569;
    param_3 = param_3 + 4;
  }
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_00933c09(param_3 + *(int *)(in_ECX + 0x1058) * -4);
  }
  return;
}


