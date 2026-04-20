/*
 * Program: BF1942_r.exe
 * Function: FUN_0076d80e
 * Entry: 0076d80e
 * Naming: address-based
 */


void FUN_0076d80e(short param_1,short param_2,char param_3,char param_4)

{
  short sVar1;
  short sVar2;
  int *in_ECX;
  short in_DX;
  short sVar3;
  
  if (param_4 == '\0') {
    param_3 = param_3 == '\0';
  }
  if (param_3 == '\0') {
    sVar2 = param_1 * 0x11 + in_DX;
    *(short *)*in_ECX = sVar2 * param_2;
    *in_ECX = *in_ECX + 2;
    sVar3 = (param_1 + 1) * 0x11 + in_DX;
    sVar1 = sVar3 * param_2;
    *(short *)*in_ECX = sVar1;
    *in_ECX = *in_ECX + 2;
    sVar2 = (sVar2 + 1) * param_2;
    *(short *)*in_ECX = sVar2;
    *in_ECX = *in_ECX + 2;
    *(short *)*in_ECX = sVar1;
    *in_ECX = *in_ECX + 2;
    *(short *)*in_ECX = (sVar3 + 1) * param_2;
    *in_ECX = *in_ECX + 2;
    *(short *)*in_ECX = sVar2;
  }
  else {
    sVar2 = param_1 * 0x11 + in_DX;
    sVar3 = sVar2 * param_2;
    *(short *)*in_ECX = sVar3;
    *in_ECX = *in_ECX + 2;
    sVar1 = in_DX + (param_1 + 1) * 0x11;
    *(short *)*in_ECX = sVar1 * param_2;
    *in_ECX = *in_ECX + 2;
    sVar1 = (sVar1 + 1) * param_2;
    *(short *)*in_ECX = sVar1;
    *in_ECX = *in_ECX + 2;
    *(short *)*in_ECX = sVar1;
    *in_ECX = *in_ECX + 2;
    *(short *)*in_ECX = (sVar2 + 1) * param_2;
    *in_ECX = *in_ECX + 2;
    *(short *)*in_ECX = sVar3;
  }
  *in_ECX = *in_ECX + 2;
  return;
}


