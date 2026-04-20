/*
 * Program: BF1942_r.exe
 * Function: FUN_005b8d99
 * Entry: 005b8d99
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005b8d99(void)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined2 uVar5;
  
  pfVar1 = (float *)(*(int *)(in_ECX + 0x4c) + 0x2ac);
  fVar2 = *pfVar1;
  uVar5 = (undefined2)((uint)*(int *)(in_ECX + 0x4c) >> 0x10);
  uVar4 = CONCAT22(uVar5,(ushort)(fVar2 < -1.0) << 8 | (ushort)NAN(fVar2) << 10 |
                         (ushort)(fVar2 == -1.0) << 0xe);
  if (fVar2 != -1.0) {
    fVar2 = *pfVar1;
    fVar3 = (float)_DAT_00c4d080 - *(float *)(in_ECX + 0x13c);
    uVar4 = CONCAT22(uVar5,(ushort)(fVar3 < fVar2) << 8 | (ushort)(NAN(fVar3) || NAN(fVar2)) << 10 |
                           (ushort)(fVar3 == fVar2) << 0xe);
    if (fVar3 >= fVar2) {
      return uVar4;
    }
  }
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}


