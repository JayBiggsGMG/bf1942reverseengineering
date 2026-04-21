// Function: FUN_00697d00
// Address: 00697d00


void __fastcall FUN_00697d00(int *param_1,short param_2,short param_3,int param_4)

{
  int iVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  
  sVar3 = (short)param_4;
  sVar4 = (short)(param_4 / 2);
  sVar2 = (sVar3 * param_3 - sVar4) * 0x11;
  sVar6 = param_2 * sVar3 + sVar2;
  *(short *)*param_1 = sVar6;
  *param_1 = *param_1 + 2;
  sVar5 = param_3 * 0x11 + param_2;
  sVar7 = sVar5 * sVar3;
  *(short *)*param_1 = sVar7;
  iVar1 = *param_1;
  sVar6 = sVar6 + sVar4;
  *param_1 = iVar1 + 2;
  *(short *)(iVar1 + 2) = sVar6;
  iVar1 = *param_1;
  *param_1 = iVar1 + 2;
  sVar5 = (sVar5 + 1) * sVar3;
  *(short *)(iVar1 + 2) = sVar5;
  iVar1 = *param_1;
  *param_1 = iVar1 + 2;
  *(short *)(iVar1 + 2) = sVar6;
  iVar1 = *param_1;
  *param_1 = iVar1 + 2;
  *(short *)(iVar1 + 2) = sVar7;
  iVar1 = *param_1;
  *param_1 = iVar1 + 2;
  *(short *)(iVar1 + 2) = sVar6;
  iVar1 = *param_1;
  *param_1 = iVar1 + 2;
  *(short *)(iVar1 + 2) = sVar5;
  iVar1 = *param_1;
  *param_1 = iVar1 + 2;
  *(short *)(iVar1 + 2) = (param_2 + 1) * sVar3 + sVar2;
  *param_1 = *param_1 + 2;
  return;
}


