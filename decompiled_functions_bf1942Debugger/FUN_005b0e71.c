/*
 * Program: BF1942_r.exe
 * Function: FUN_005b0e71
 * Entry: 005b0e71
 * Naming: address-based
 */


int FUN_005b0e71(void)

{
  float fVar1;
  float fVar2;
  uint3 uVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_005b0bd8();
  fVar1 = *(float *)uVar4;
  fVar2 = *(float *)(*(int *)((int)((ulonglong)uVar4 >> 0x20) + 0x4c) + 0x548);
  uVar3 = (uint3)(CONCAT22((short)((ulonglong)uVar4 >> 0x10),
                           (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                           (ushort)(fVar1 == fVar2) << 0xe) >> 8);
  if (fVar1 == fVar2) {
    return CONCAT31(uVar3,1);
  }
  return (uint)uVar3 << 8;
}


