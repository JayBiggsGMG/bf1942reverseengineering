/*
 * Program: BF1942_r.exe
 * Function: FUN_0076d96e
 * Entry: 0076d96e
 * Naming: address-based
 */


void FUN_0076d96e(short param_1,int param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int *in_ECX;
  short in_DX;
  short sVar7;
  
  sVar6 = (short)param_2;
  sVar4 = (param_1 * 0x11 + in_DX) * sVar6;
  sVar1 = (short)(param_2 / 2);
  *(short *)*in_ECX = sVar4 - sVar1;
  sVar3 = sVar6 * param_1;
  sVar5 = in_DX * sVar6;
  sVar2 = sVar5 + (sVar3 + sVar1) * 0x11;
  *in_ECX = *in_ECX + 2;
  sVar7 = sVar2 - sVar1;
  *(short *)*in_ECX = sVar7;
  *in_ECX = *in_ECX + 2;
  *(short *)*in_ECX = sVar4;
  *in_ECX = *in_ECX + 2;
  *(short *)*in_ECX = sVar4;
  *in_ECX = *in_ECX + 2;
  *(short *)*in_ECX = sVar7;
  *in_ECX = *in_ECX + 2;
  sVar4 = ((short)(param_2 / 4) + sVar3) * 0x11 + sVar5;
  *(short *)*in_ECX = sVar4;
  *in_ECX = *in_ECX + 2;
  *(short *)*in_ECX = sVar4;
  *in_ECX = *in_ECX + 2;
  *(short *)*in_ECX = sVar7;
  *in_ECX = *in_ECX + 2;
  *(short *)*in_ECX = sVar2;
  *in_ECX = *in_ECX + 2;
  *(short *)*in_ECX = sVar2;
  *in_ECX = *in_ECX + 2;
  *(short *)*in_ECX = sVar7;
  *in_ECX = *in_ECX + 2;
  sVar5 = ((short)((param_2 * 3) / 4) + sVar3) * 0x11 + sVar5;
  *(short *)*in_ECX = sVar5;
  *in_ECX = *in_ECX + 2;
  *(short *)*in_ECX = sVar5;
  *in_ECX = *in_ECX + 2;
  *(short *)*in_ECX = sVar7;
  *in_ECX = *in_ECX + 2;
  sVar6 = ((param_1 + 1) * 0x11 + in_DX) * sVar6;
  *(short *)*in_ECX = sVar6;
  *in_ECX = *in_ECX + 2;
  *(short *)*in_ECX = sVar7;
  *in_ECX = *in_ECX + 2;
  *(short *)*in_ECX = sVar6 - sVar1;
  *in_ECX = *in_ECX + 2;
  *(short *)*in_ECX = sVar6;
  *in_ECX = *in_ECX + 2;
  return;
}


