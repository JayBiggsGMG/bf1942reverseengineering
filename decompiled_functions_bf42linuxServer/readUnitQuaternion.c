// Original: readUnitQuaternion
// Cleaned: readUnitQuaternion
// Address: 0x083E2560


/* dice::ref2::io::BitStream::readUnitQuaternion(int) */

int dice::ref2::io::BitStream::readUnitQuaternion(int param_1)

{
  char cVar1;
  longdouble lVar2;
  float fVar3;
  BitStream *in_stack_00000008;
  int in_stack_0000000c;
  
  cVar1 = readBool(in_stack_00000008);
  *(undefined4 *)(param_1 + 0xc) = 0x3f800000;
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  lVar2 = (longdouble)readSignedFloat(in_stack_00000008,in_stack_0000000c);
  *(float *)param_1 = (float)lVar2;
  lVar2 = (longdouble)readSignedFloat(in_stack_00000008,in_stack_0000000c);
  *(float *)(param_1 + 4) = (float)lVar2;
  lVar2 = (longdouble)readSignedFloat(in_stack_00000008,in_stack_0000000c);
  *(float *)(param_1 + 8) = (float)lVar2;
  fVar3 = dot<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
                    ((BaseVector3 *)param_1,(BaseVector3 *)param_1);
  if (1.0 <= fVar3) {
    fVar3 = 1.0;
  }
  *(float *)(param_1 + 0xc) = SQRT(1.0 - fVar3);
  if (cVar1 != '\0') {
    *(float *)(param_1 + 0xc) = -SQRT(1.0 - fVar3);
  }
  return param_1;
}

