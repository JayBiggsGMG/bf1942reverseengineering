// Original: writeHighCompressedVector
// Cleaned: writeHighCompressedVector
// Address: 0x083E2890


/* dice::ref2::io::BitStream::writeHighCompressedVector(dice::ref2::Vec3 const&, dice::ref2::Vec3
   const&, float) */

void __thiscall
dice::ref2::io::BitStream::writeHighCompressedVector
          (BitStream *this,Vec3 *param_1,Vec3 *param_2,float param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  
  fVar2 = 1.0 / param_3;
  fVar3 = *(float *)param_1 - *(float *)param_2;
  fVar4 = *(float *)(param_1 + 4) - *(float *)(param_2 + 4);
  fVar5 = *(float *)(param_1 + 8) - *(float *)(param_2 + 8);
  fVar6 = SQRT(fVar5 * fVar5 + fVar4 * fVar4 + fVar3 * fVar3) * fVar2;
  if ((m_relativeCompressionEnabled == '\0') ||
     (((uVar7 = 3, (float)(1 << ((char)DAT_086f6d60 - 1U & 0x1f)) <= fVar6 &&
       (uVar7 = 2, (float)(1 << ((char)DAT_086f6d5c - 1U & 0x1f)) <= fVar6)) &&
      (uVar7 = 1, (float)(1 << ((char)DAT_086f6d58 - 1U & 0x1f)) <= fVar6)))) {
    uVar7 = 0;
  }
  writeUnsigned(this,uVar7,2);
  if (uVar7 == 0) {
    writeFullVector(this,param_1);
  }
  else {
    iVar1 = (&m_highCompressionVectorBitTable)[uVar7];
    writeSigned(this,(int)ROUND(fVar2 * fVar3),iVar1);
    writeSigned(this,(int)ROUND(fVar2 * fVar4),iVar1);
    writeSigned(this,(int)ROUND(fVar2 * fVar5),iVar1);
  }
  return;
}

