// Function: FUN_00781230
// Address: 00781230


void __fastcall FUN_00781230(ushort *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  uint uVar5;
  float *pfVar6;
  float10 fVar7;
  
  fVar7 = (float10)FUN_0077f0c0();
  fVar4 = (float)fVar7;
  pfVar6 = *(float **)(param_1 + 4);
  if (*pfVar6 <= fVar4) {
    uVar5 = (uint)*param_1;
    iVar3 = 1;
    if (uVar5 + 1 != 1 && uVar5 != 0xffffffff) {
      do {
        pfVar6 = pfVar6 + 1;
        if (fVar4 < *pfVar6) {
          fVar4 = (float)(iVar3 + -1);
          goto LAB_00781297;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)(uVar5 + 1));
    }
    FUN_00803670(*(undefined4 *)(*(int *)(param_1 + 4) + uVar5 * 4));
  }
  else {
    fVar4 = 0.0;
  }
LAB_00781297:
  bVar1 = FUN_00742600();
  if (SUB42(fVar4,0) != (ushort)bVar1) {
    FUN_00782390();
    uVar2 = FUN_00782400();
    FUN_00742690(uVar2);
    uVar2 = FUN_00782410();
    FUN_007426b0(uVar2);
    FUN_007425b0();
    FUN_007426a0(fVar4);
  }
  return;
}


