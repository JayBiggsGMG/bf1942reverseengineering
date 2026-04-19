// Function: FUN_00697b90
// Address: 00697b90


void __fastcall FUN_00697b90(int *param_1,short param_2,short param_3,int param_4)

{
  int iVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  
  sVar7 = (short)param_4;
  sVar5 = (param_3 * 0x11 + param_2) * sVar7;
  sVar2 = (short)(param_4 / 2);
  *(short *)*param_1 = sVar5 - sVar2;
  iVar1 = *param_1;
  sVar4 = sVar7 * param_3;
  sVar6 = param_2 * sVar7;
  *param_1 = iVar1 + 2;
  sVar3 = sVar6 + (sVar4 + sVar2) * 0x11;
  sVar8 = sVar3 - sVar2;
  *(short *)(iVar1 + 2) = sVar8;
  iVar1 = *param_1;
  *param_1 = iVar1 + 2;
  *(short *)(iVar1 + 2) = sVar5;
  iVar1 = *param_1;
  *param_1 = iVar1 + 2;
  *(short *)(iVar1 + 2) = sVar5;
  iVar1 = *param_1;
  *param_1 = iVar1 + 2;
  *(short *)(iVar1 + 2) = sVar8;
  *param_1 = *param_1 + 2;
  sVar5 = ((short)((int)(param_4 + (param_4 >> 0x1f & 3U)) >> 2) + sVar4) * 0x11 + sVar6;
  *(short *)*param_1 = sVar5;
  iVar1 = *param_1;
  *param_1 = iVar1 + 2;
  *(short *)(iVar1 + 2) = sVar5;
  iVar1 = *param_1;
  *param_1 = iVar1 + 2;
  *(short *)(iVar1 + 2) = sVar8;
  iVar1 = *param_1;
  *param_1 = iVar1 + 2;
  *(short *)(iVar1 + 2) = sVar3;
  iVar1 = *param_1;
  *param_1 = iVar1 + 2;
  *(short *)(iVar1 + 2) = sVar3;
  iVar1 = *param_1;
  *param_1 = iVar1 + 2;
  *(short *)(iVar1 + 2) = sVar8;
  *param_1 = *param_1 + 2;
  sVar6 = ((short)((int)(param_4 * 3 + (param_4 * 3 >> 0x1f & 3U)) >> 2) + sVar4) * 0x11 + sVar6;
  *(short *)*param_1 = sVar6;
  iVar1 = *param_1;
  *param_1 = iVar1 + 2;
  *(short *)(iVar1 + 2) = sVar6;
  iVar1 = *param_1;
  *param_1 = iVar1 + 2;
  *(short *)(iVar1 + 2) = sVar8;
  iVar1 = *param_1;
  *param_1 = iVar1 + 2;
  sVar7 = ((param_3 + 1) * 0x11 + param_2) * sVar7;
  *(short *)(iVar1 + 2) = sVar7;
  iVar1 = *param_1;
  *param_1 = iVar1 + 2;
  *(short *)(iVar1 + 2) = sVar8;
  iVar1 = *param_1;
  *param_1 = iVar1 + 2;
  *(short *)(iVar1 + 2) = sVar7 - sVar2;
  iVar1 = *param_1;
  *param_1 = iVar1 + 2;
  *(short *)(iVar1 + 2) = sVar7;
  *param_1 = *param_1 + 2;
  return;
}


