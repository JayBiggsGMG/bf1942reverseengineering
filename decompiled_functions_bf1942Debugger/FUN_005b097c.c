/*
 * Program: BF1942_r.exe
 * Function: FUN_005b097c
 * Entry: 005b097c
 * Naming: address-based
 */


int FUN_005b097c(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint3 uVar4;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 0x4c);
  fVar1 = *(float *)(iVar3 + 0x4fc);
  fVar2 = *(float *)(iVar3 + 0x500);
  uVar4 = (uint3)(CONCAT22((short)((uint)iVar3 >> 0x10),
                           (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                           (ushort)(fVar1 == fVar2) << 0xe) >> 8);
  if (fVar1 >= fVar2 && (fVar1 == fVar2) == 0) {
    return CONCAT31(uVar4,1);
  }
  return (uint)uVar4 << 8;
}


