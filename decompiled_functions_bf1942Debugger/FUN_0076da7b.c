/*
 * Program: BF1942_r.exe
 * Function: FUN_0076da7b
 * Entry: 0076da7b
 * Naming: address-based
 */


void FUN_0076da7b(short param_1,int param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int *in_ECX;
  short in_DX;
  short sVar5;
  short sVar6;
  
  sVar2 = (short)param_2;
  sVar3 = (short)(param_2 / 2);
  sVar1 = (sVar2 * param_1 - sVar3) * 0x11;
  sVar6 = in_DX * sVar2 + sVar1;
  *(short *)*in_ECX = sVar6;
  *in_ECX = *in_ECX + 2;
  sVar4 = param_1 * 0x11 + in_DX;
  sVar5 = sVar4 * sVar2;
  *(short *)*in_ECX = sVar5;
  *in_ECX = *in_ECX + 2;
  sVar6 = sVar6 + sVar3;
  *(short *)*in_ECX = sVar6;
  *in_ECX = *in_ECX + 2;
  sVar4 = (sVar4 + 1) * sVar2;
  *(short *)*in_ECX = sVar4;
  *in_ECX = *in_ECX + 2;
  *(short *)*in_ECX = sVar6;
  *in_ECX = *in_ECX + 2;
  *(short *)*in_ECX = sVar5;
  *in_ECX = *in_ECX + 2;
  *(short *)*in_ECX = sVar6;
  *in_ECX = *in_ECX + 2;
  *(short *)*in_ECX = sVar4;
  *in_ECX = *in_ECX + 2;
  *(short *)*in_ECX = (in_DX + 1) * sVar2 + sVar1;
  *in_ECX = *in_ECX + 2;
  return;
}


