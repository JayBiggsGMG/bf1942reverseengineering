/*
 * Program: BF1942_r.exe
 * Function: FUN_007f6acf
 * Entry: 007f6acf
 * Naming: address-based
 */


void FUN_007f6acf(void)

{
  float *pfVar1;
  double dVar2;
  int iVar3;
  int *in_ECX;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  int local_c;
  int local_8;
  
  iVar3 = (**(code **)(*DAT_00d349e0 + 4))();
  fVar5 = (float10)(**(code **)(*DAT_00d35240 + 4))();
  dVar2 = *(double *)(in_ECX + 2);
  if ((float10)0.5 <= fVar5 - (float10)dVar2) {
    local_c = 0;
    local_8 = 0;
    do {
      if ((*(char *)(local_8 + *in_ECX) != '\0') && (iVar4 = 0, 0 < iVar3)) {
        do {
          pfVar1 = (float *)(*(int *)(in_ECX[1] + iVar4 * 4) + local_c);
          fVar6 = (float10)FUN_004ef93d(0,*pfVar1 - (float)(fVar5 - (float10)dVar2) *
                                                    *(float *)(local_8 + 4 + *in_ECX));
          *pfVar1 = (float)fVar6;
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar3);
      }
      local_8 = local_8 + 0xc;
      local_c = local_c + 4;
    } while (local_8 < 0x2d0);
    fVar5 = (float10)(**(code **)(*DAT_00d35240 + 4))();
    *(double *)(in_ECX + 2) = (double)fVar5;
  }
  return;
}


