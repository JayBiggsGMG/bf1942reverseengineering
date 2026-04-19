// Function: FUN_00697ae0
// Address: 00697ae0


void __fastcall FUN_00697ae0(int *param_1,short param_2,short param_3,int param_4)

{
  int iVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  
  sVar4 = (short)param_4;
  sVar2 = (param_3 * 0x11 + param_2) * sVar4;
  sVar3 = (short)(param_4 / 2);
  *(short *)*param_1 = sVar2 - sVar3;
  *param_1 = *param_1 + 2;
  sVar5 = (short)(param_4 / 2 << 4) + (param_3 * 0x11 + param_2) * sVar4;
  *(short *)*param_1 = sVar5;
  iVar1 = *param_1;
  *param_1 = iVar1 + 2;
  *(short *)(iVar1 + 2) = sVar2;
  iVar1 = *param_1;
  *param_1 = iVar1 + 2;
  *(short *)(iVar1 + 2) = sVar2;
  iVar1 = *param_1;
  *param_1 = iVar1 + 2;
  *(short *)(iVar1 + 2) = sVar5;
  iVar1 = *param_1;
  *param_1 = iVar1 + 2;
  sVar4 = ((param_3 + 1) * 0x11 + param_2) * sVar4;
  *(short *)(iVar1 + 2) = sVar4;
  iVar1 = *param_1;
  *param_1 = iVar1 + 2;
  *(short *)(iVar1 + 2) = sVar5;
  iVar1 = *param_1;
  *param_1 = iVar1 + 2;
  *(short *)(iVar1 + 2) = sVar4 - sVar3;
  iVar1 = *param_1;
  *param_1 = iVar1 + 2;
  *(short *)(iVar1 + 2) = sVar4;
  *param_1 = *param_1 + 2;
  return;
}


