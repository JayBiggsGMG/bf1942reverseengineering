/*
 * Program: BF1942_r.exe
 * Function: FUN_00936249
 * Entry: 00936249
 * Naming: address-based
 */


void FUN_00936249(int param_1,int param_2,undefined4 *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  pbVar2 = (byte *)(*(int *)(in_ECX + 0x1050) * param_1 + *(int *)(in_ECX + 0x1054) * param_2 +
                   *(int *)(in_ECX + 0x18));
  pbVar1 = pbVar2 + *(int *)(in_ECX + 0x1058) * 2;
  for (; pbVar2 < pbVar1; pbVar2 = pbVar2 + 2) {
    puVar3 = (undefined4 *)((*pbVar2 + 3) * 0x10 + in_ECX);
    *param_3 = *puVar3;
    param_3[1] = puVar3[1];
    param_3[2] = puVar3[2];
    param_3[3] = puVar3[3];
    param_3[3] = (float)pbVar2[1] * 0.003921569;
    param_3 = param_3 + 4;
  }
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_00933c09(param_3 + *(int *)(in_ECX + 0x1058) * -4);
  }
  return;
}


