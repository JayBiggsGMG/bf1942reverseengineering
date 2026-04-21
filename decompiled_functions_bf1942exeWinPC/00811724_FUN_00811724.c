// Function: FUN_00811724
// Address: 00811724


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00811724(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  
  pbVar2 = (byte *)(*(int *)(param_1 + 0x1050) * param_2 + *(int *)(param_1 + 0x1054) * param_3 +
                   *(int *)(param_1 + 0x18));
  pbVar1 = pbVar2 + *(int *)(param_1 + 0x1058) * 2;
  for (; pbVar2 < pbVar1; pbVar2 = pbVar2 + 2) {
    puVar3 = (undefined4 *)((*pbVar2 + 3) * 0x10 + param_1);
    *param_4 = *puVar3;
    param_4[1] = puVar3[1];
    param_4[2] = puVar3[2];
    param_4[3] = puVar3[3];
    param_4[3] = (float)pbVar2[1] * _DAT_008d5bc8;
    param_4 = param_4 + 4;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_0080f1ab(param_4 + *(int *)(param_1 + 0x1058) * -4);
  }
  return;
}


