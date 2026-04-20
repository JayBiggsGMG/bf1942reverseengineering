/*
 * Program: BF1942_r.exe
 * Function: FUN_0076d8d8
 * Entry: 0076d8d8
 * Naming: address-based
 */


void FUN_0076d8d8(short param_1,int param_2)

{
  short sVar1;
  short sVar2;
  int *in_ECX;
  short in_DX;
  short sVar3;
  short sVar4;
  
  sVar3 = (short)param_2;
  sVar1 = (param_1 * 0x11 + in_DX) * sVar3;
  sVar2 = (short)(param_2 / 2);
  *(short *)*in_ECX = sVar1 - sVar2;
  *in_ECX = *in_ECX + 2;
  sVar4 = (param_1 * 0x11 + in_DX) * sVar3 + (short)(param_2 / 2 << 4);
  *(short *)*in_ECX = sVar4;
  *in_ECX = *in_ECX + 2;
  *(short *)*in_ECX = sVar1;
  *in_ECX = *in_ECX + 2;
  *(short *)*in_ECX = sVar1;
  *in_ECX = *in_ECX + 2;
  *(short *)*in_ECX = sVar4;
  *in_ECX = *in_ECX + 2;
  sVar3 = ((param_1 + 1) * 0x11 + in_DX) * sVar3;
  *(short *)*in_ECX = sVar3;
  *in_ECX = *in_ECX + 2;
  *(short *)*in_ECX = sVar4;
  *in_ECX = *in_ECX + 2;
  *(short *)*in_ECX = sVar3 - sVar2;
  *in_ECX = *in_ECX + 2;
  *(short *)*in_ECX = sVar3;
  *in_ECX = *in_ECX + 2;
  return;
}


