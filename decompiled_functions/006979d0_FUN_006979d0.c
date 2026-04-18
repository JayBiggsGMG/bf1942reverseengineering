// Function: FUN_006979d0
// Address: 006979d0


void __fastcall
FUN_006979d0(int *param_1,short param_2,short param_3,short param_4,char param_5,char param_6)

{
  int iVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  
  if (param_6 == '\0') {
    param_5 = param_5 == '\0';
  }
  if (param_5 == '\0') {
    sVar4 = param_3 * 0x11 + param_2;
    *(short *)*param_1 = sVar4 * param_4;
    iVar1 = *param_1;
    *param_1 = iVar1 + 2;
    param_2 = (param_3 + 1) * 0x11 + param_2;
    sVar2 = param_2 * param_4;
    *(short *)(iVar1 + 2) = sVar2;
    iVar1 = *param_1;
    *param_1 = iVar1 + 2;
    sVar4 = (sVar4 + 1) * param_4;
    *(short *)(iVar1 + 2) = sVar4;
    iVar1 = *param_1;
    *param_1 = iVar1 + 2;
    *(short *)(iVar1 + 2) = sVar2;
    iVar1 = *param_1;
    *param_1 = iVar1 + 2;
    *(short *)(iVar1 + 2) = (param_2 + 1) * param_4;
    iVar1 = *param_1;
    *param_1 = iVar1 + 2;
    *(short *)(iVar1 + 2) = sVar4;
    *param_1 = *param_1 + 2;
    return;
  }
  sVar4 = param_3 * 0x11 + param_2;
  sVar2 = sVar4 * param_4;
  *(short *)*param_1 = sVar2;
  iVar1 = *param_1;
  param_2 = param_2 + (param_3 + 1) * 0x11;
  *param_1 = iVar1 + 2;
  *(short *)(iVar1 + 2) = param_2 * param_4;
  iVar1 = *param_1;
  sVar3 = (param_2 + 1) * param_4;
  *param_1 = iVar1 + 2;
  *(short *)(iVar1 + 2) = sVar3;
  iVar1 = *param_1;
  *param_1 = iVar1 + 2;
  *(short *)(iVar1 + 2) = sVar3;
  iVar1 = *param_1;
  *param_1 = iVar1 + 2;
  *(short *)(iVar1 + 2) = (sVar4 + 1) * param_4;
  iVar1 = *param_1;
  *param_1 = iVar1 + 2;
  *(short *)(iVar1 + 2) = sVar2;
  *param_1 = *param_1 + 2;
  return;
}


