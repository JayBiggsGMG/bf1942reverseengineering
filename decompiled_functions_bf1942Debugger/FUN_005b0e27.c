/*
 * Program: BF1942_r.exe
 * Function: FUN_005b0e27
 * Entry: 005b0e27
 * Naming: address-based
 */


uint FUN_005b0e27(void)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  uint uVar4;
  int in_ECX;
  int iVar5;
  undefined8 uVar6;
  
  do {
    iVar5 = in_ECX;
    in_ECX = *(int *)(iVar5 + 0x2d4);
  } while (in_ECX != 0);
  uVar4 = 0;
  if (*(char *)(iVar5 + 0x2c4) != '\0') {
LAB_005b0e6e:
    return CONCAT31((int3)(uVar4 >> 8),1);
  }
  pfVar3 = (float *)thunk_FUN_005b0c81();
  fVar1 = *pfVar3;
  uVar4 = (uint)(ushort)((ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                        (ushort)(fVar1 == 0.0) << 0xe);
  if (fVar1 >= 0.0 && (fVar1 == 0.0) == 0) {
    uVar6 = thunk_FUN_005b0c81();
    fVar1 = *(float *)uVar6;
    fVar2 = *(float *)((int)((ulonglong)uVar6 >> 0x20) + 0x264);
    uVar4 = (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                          (ushort)(fVar1 == fVar2) << 0xe);
    if (fVar1 < fVar2 != (fVar1 == fVar2)) goto LAB_005b0e6e;
  }
  return uVar4;
}


