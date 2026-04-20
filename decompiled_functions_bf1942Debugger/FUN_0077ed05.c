/*
 * Program: BF1942_r.exe
 * Function: FUN_0077ed05
 * Entry: 0077ed05
 * Naming: address-based
 */


void FUN_0077ed05(float param_1)

{
  float fVar1;
  int in_ECX;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)(in_ECX + 0x80c);
  iVar2 = 3;
  do {
    if ((0 < *piVar3) &&
       (fVar1 = (float)piVar3[3], piVar3[3] = (int)(param_1 + fVar1),
       *(float *)(in_ECX + 0x824) < param_1 + fVar1)) {
      FUN_0077eb23(piVar3[-6],piVar3);
      piVar3[3] = 0;
      piVar3[-0xe2] = *piVar3 * 0xe;
    }
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


