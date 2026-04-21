// Function: FUN_005094b0
// Address: 005094b0


void __fastcall FUN_005094b0(int param_1)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_18;
  int local_10;
  int local_c;
  
  iVar7 = 0;
  iVar8 = iVar7;
joined_r0x005094c6:
  do {
    iVar7 = iVar7 + 1;
    if (iVar7 < 0x65) {
      if ((*(uint *)(param_1 + 0x198 + (iVar7 >> 5) * 4) & 1 << ((byte)iVar7 & 0x1f)) == 0)
      goto joined_r0x005094c6;
    }
    if ((iVar7 == 0x65) && (iVar7 = 100, (*(byte *)(param_1 + 0x1a4) & 0x10) == 0)) {
      *(undefined4 *)(param_1 + 0x194) = *(undefined4 *)(param_1 + 4 + iVar8 * 4);
    }
    iVar2 = iVar7 - iVar8;
    iVar5 = iVar8;
    if (3 < iVar2 + 1) {
      fVar1 = (float)iVar2;
      local_c = iVar8 + 3;
      local_10 = 2;
      pfVar3 = (float *)(param_1 + 8 + iVar8 * 4);
      iVar4 = iVar2 + -2;
      local_18 = iVar8;
      do {
        pfVar3[-1] = ((float)(iVar4 + 2) * *(float *)(param_1 + 4 + iVar8 * 4) +
                     (float)(local_10 + -2) * *(float *)(param_1 + 4 + iVar7 * 4)) / fVar1;
        *pfVar3 = ((float)(iVar4 + 1) * *(float *)(param_1 + 4 + iVar8 * 4) +
                  (float)(local_10 + -1) * *(float *)(param_1 + 4 + iVar7 * 4)) / fVar1;
        pfVar3[1] = ((float)iVar4 * *(float *)(param_1 + 4 + iVar8 * 4) +
                    (float)local_10 * *(float *)(param_1 + 4 + iVar7 * 4)) / fVar1;
        iVar5 = local_18 + 4;
        local_c = local_c + 4;
        pfVar3[2] = ((float)(iVar4 + -1) * *(float *)(param_1 + 4 + iVar8 * 4) +
                    (float)(local_10 + 1) * *(float *)(param_1 + 4 + iVar7 * 4)) / fVar1;
        pfVar3 = pfVar3 + 4;
        iVar4 = iVar4 + -4;
        local_18 = iVar5;
        local_10 = local_10 + 4;
      } while (local_c < iVar7);
    }
    if (iVar5 <= iVar7) {
      local_18 = iVar7 - iVar5;
      iVar6 = local_18 + 1;
      iVar4 = iVar5 - iVar8;
      pfVar3 = (float *)(param_1 + 4 + iVar5 * 4);
      do {
        fVar1 = (float)local_18;
        local_18 = local_18 + -1;
        iVar6 = iVar6 + -1;
        *pfVar3 = ((float)iVar4 * *(float *)(param_1 + 4 + iVar7 * 4) +
                  fVar1 * *(float *)(param_1 + 4 + iVar8 * 4)) / (float)iVar2;
        iVar4 = iVar4 + 1;
        pfVar3 = pfVar3 + 1;
      } while (iVar6 != 0);
    }
    iVar8 = iVar7;
    if (99 < iVar7) {
      return;
    }
  } while( true );
}


