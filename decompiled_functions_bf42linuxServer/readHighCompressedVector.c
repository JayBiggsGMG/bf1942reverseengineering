// Original: readHighCompressedVector
// Cleaned: readHighCompressedVector
// Address: 0x083E2A50


/* dice::ref2::io::BitStream::readHighCompressedVector(dice::ref2::Vec3 const&, float) */

Vec3 * dice::ref2::io::BitStream::readHighCompressedVector(Vec3 *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *in_stack_0000000c;
  float in_stack_00000010;
  
  iVar3 = readUnsigned((BitStream *)param_2,2);
  if (iVar3 == 0) {
    readFullVector();
  }
  else {
    iVar3 = (&m_highCompressionVectorBitTable)[iVar3];
    iVar4 = readSigned((BitStream *)param_2,iVar3);
    iVar5 = readSigned((BitStream *)param_2,iVar3);
    iVar3 = readSigned((BitStream *)param_2,iVar3);
    fVar1 = in_stack_0000000c[1];
    fVar2 = in_stack_0000000c[2];
    *(float *)param_1 = in_stack_00000010 * (float)iVar4 + *in_stack_0000000c;
    *(float *)(param_1 + 4) = in_stack_00000010 * (float)iVar5 + fVar1;
    *(float *)(param_1 + 8) = (float)iVar3 * in_stack_00000010 + fVar2;
  }
  return param_1;
}

