/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BitStream::readHighCompressedVector
 * Entry: 00290e10
 * Naming: semantic
 */


/* dice::ref2::io::BitStream::readHighCompressedVector(dice::ref2::Vec3 const&, float) */

void dice::ref2::io::BitStream::readHighCompressedVector(Vec3 *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  BitStream *in_r4;
  float *in_r5;
  double dVar7;
  
  dVar7 = (double)param_2;
  iVar3 = readUnsigned(in_r4,2);
  if (iVar3 == 0) {
    readFullVector();
  }
  else {
    iVar3 = *(int *)(&m_highCompressionVectorBitTable + iVar3 * 4);
    uVar4 = readSigned(in_r4,iVar3);
    uVar5 = readSigned(in_r4,iVar3);
    uVar6 = readSigned(in_r4,iVar3);
    fVar1 = in_r5[1];
    fVar2 = in_r5[2];
    *(float *)param_1 =
         (float)(dVar7 * (double)(float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) -
                                        4503601774854144.0) + (double)*in_r5);
    *(float *)(param_1 + 4) =
         (float)(dVar7 * (double)(float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) -
                                        4503601774854144.0) + (double)fVar1);
    *(float *)(param_1 + 8) =
         (float)(dVar7 * (double)(float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) -
                                        4503601774854144.0) + (double)fVar2);
  }
  return;
}


