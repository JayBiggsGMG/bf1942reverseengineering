/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BitStream::writeHighCompressedVector
 * Entry: 00290be8
 * Naming: semantic
 */


/* dice::ref2::io::BitStream::writeHighCompressedVector(dice::ref2::Vec3 const&, dice::ref2::Vec3
   const&, float) */

void __thiscall
dice::ref2::io::BitStream::writeHighCompressedVector
          (BitStream *this,Vec3 *param_1,Vec3 *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  double local_38;
  
  fVar2 = *(float *)(param_1 + 4) - *(float *)(param_2 + 4);
  dVar7 = (double)(1.0 / param_3);
  fVar4 = *(float *)param_1 - *(float *)param_2;
  fVar3 = *(float *)(param_1 + 8) - *(float *)(param_2 + 8);
  dVar6 = (double)_sqrt((double)(fVar3 * fVar3 + fVar4 * fVar4 + fVar2 * fVar2));
  fVar1 = (float)(dVar7 * (double)(float)dVar6);
  if (m_relativeCompressionEnabled == '\0') {
    iVar5 = 0;
  }
  else {
    local_38 = (double)(CONCAT44(0x43300000,1 << (DAT_0091ab0c - 1U & 0x3f)) ^ 0x80000000);
    if ((float)(local_38 - 4503601774854144.0) <= fVar1) {
      local_38 = (double)(CONCAT44(0x43300000,1 << (DAT_0091ab08 - 1U & 0x3f)) ^ 0x80000000);
      if ((float)(local_38 - 4503601774854144.0) <= fVar1) {
        local_38 = (double)(CONCAT44(0x43300000,1 << (DAT_0091ab04 - 1U & 0x3f)) ^ 0x80000000);
        if ((float)(local_38 - 4503601774854144.0) <= fVar1) {
          iVar5 = 0;
        }
        else {
          iVar5 = 1;
        }
      }
      else {
        iVar5 = 2;
      }
    }
    else {
      iVar5 = 3;
    }
  }
  writeUnsigned((uint)this,iVar5);
  if (iVar5 == 0) {
    writeFullVector(this,param_1);
  }
  else {
    writeSigned((int)this,(int)(dVar7 * (double)fVar4));
    writeSigned((int)this,(int)(dVar7 * (double)fVar2));
    writeSigned((int)this,(int)(dVar7 * (double)fVar3));
  }
  return;
}


