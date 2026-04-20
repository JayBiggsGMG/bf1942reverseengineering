/*
 * Program: BF1942_r.exe
 * Function: FUN_00933c09
 * Entry: 00933c09
 * Naming: address-based
 */


void FUN_00933c09(uint param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  float *pfVar3;
  
  uVar1 = *(int *)(in_ECX + 0x1058) * 0x10 + param_1;
  if (param_1 < uVar1) {
    iVar2 = ((uVar1 - param_1) - 1 >> 4) + 1;
    pfVar3 = (float *)(param_1 + 8);
    do {
      if ((((pfVar3[-2] == *(float *)(in_ECX + 0x1c)) && (pfVar3[-1] == *(float *)(in_ECX + 0x20)))
          && (*pfVar3 == *(float *)(in_ECX + 0x24))) && (pfVar3[1] == *(float *)(in_ECX + 0x28))) {
        pfVar3[1] = 0.0;
        *pfVar3 = 0.0;
        pfVar3[-1] = 0.0;
        pfVar3[-2] = 0.0;
      }
      pfVar3 = pfVar3 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


