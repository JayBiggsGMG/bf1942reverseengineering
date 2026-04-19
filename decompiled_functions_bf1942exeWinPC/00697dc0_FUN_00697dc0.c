// Function: FUN_00697dc0
// Address: 00697dc0


void __fastcall FUN_00697dc0(int *param_1,short param_2,short param_3,int param_4)

{
  int iVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  
  sVar3 = (short)param_4;
  sVar5 = (short)(param_4 / 2);
  sVar2 = (sVar3 * param_3 - sVar5) * 0x11;
  sVar8 = param_2 * sVar3 + sVar2;
  *(short *)*param_1 = sVar8;
  *param_1 = *param_1 + 2;
  sVar6 = param_3 * 0x11 + param_2;
  sVar7 = sVar6 * sVar3;
  *(short *)*param_1 = sVar7;
  iVar1 = *param_1;
  sVar8 = sVar8 + sVar5;
  *param_1 = iVar1 + 2;
  *(short *)(iVar1 + 2) = sVar8;
  iVar1 = *param_1;
  *param_1 = iVar1 + 2;
  *(short *)(iVar1 + 2) = sVar8;
  iVar1 = *param_1;
  *param_1 = iVar1 + 2;
  *(short *)(iVar1 + 2) = sVar7;
  *param_1 = *param_1 + 2;
  sVar4 = (short)((int)(param_4 + (param_4 >> 0x1f & 3U)) >> 2) + sVar7;
  *(short *)*param_1 = sVar4;
  iVar1 = *param_1;
  *param_1 = iVar1 + 2;
  *(short *)(iVar1 + 2) = sVar8;
  iVar1 = *param_1;
  *param_1 = iVar1 + 2;
  *(short *)(iVar1 + 2) = sVar4;
  iVar1 = *param_1;
  *param_1 = iVar1 + 2;
  *(short *)(iVar1 + 2) = sVar5 + sVar7;
  iVar1 = *param_1;
  *param_1 = iVar1 + 2;
  *(short *)(iVar1 + 2) = sVar8;
  iVar1 = *param_1;
  *param_1 = iVar1 + 2;
  *(short *)(iVar1 + 2) = sVar5 + sVar7;
  *param_1 = *param_1 + 2;
  sVar7 = sVar7 + (short)((int)(param_4 * 3 + (param_4 * 3 >> 0x1f & 3U)) >> 2);
  *(short *)*param_1 = sVar7;
  iVar1 = *param_1;
  *param_1 = iVar1 + 2;
  *(short *)(iVar1 + 2) = sVar8;
  iVar1 = *param_1;
  *param_1 = iVar1 + 2;
  *(short *)(iVar1 + 2) = sVar7;
  iVar1 = *param_1;
  sVar5 = (sVar6 + 1) * sVar3;
  *param_1 = iVar1 + 2;
  *(short *)(iVar1 + 2) = sVar5;
  iVar1 = *param_1;
  *param_1 = iVar1 + 2;
  *(short *)(iVar1 + 2) = sVar8;
  iVar1 = *param_1;
  *param_1 = iVar1 + 2;
  *(short *)(iVar1 + 2) = sVar5;
  iVar1 = *param_1;
  *param_1 = iVar1 + 2;
  *(short *)(iVar1 + 2) = (param_2 + 1) * sVar3 + sVar2;
  *param_1 = *param_1 + 2;
  return;
}


