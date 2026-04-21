// Original: writeUnitQuaternion
// Cleaned: writeUnitQuaternion
// Address: 0x083E2420


/* dice::ref2::io::BitStream::writeUnitQuaternion(dice::ref2::Quat const&, int) */

void __thiscall
dice::ref2::io::BitStream::writeUnitQuaternion(BitStream *this,Quat *param_1,int param_2)

{
  float fVar1;
  
  if (((1.0 < ABS(*(float *)param_1)) || (1.0 < ABS(*(float *)(param_1 + 4)))) ||
     (1.0 < ABS(*(float *)(param_1 + 8)))) {
    fVar1 = *(float *)(param_1 + 8) * *(float *)(param_1 + 8) +
            *(float *)(param_1 + 4) * *(float *)(param_1 + 4) +
            *(float *)param_1 * *(float *)param_1 + *(float *)(param_1 + 0xc);
    writeBool(this,*(float *)(param_1 + 0xc) < 0.0);
    writeSignedFloat(this,*(float *)param_1 / fVar1,param_2);
    writeSignedFloat(this,*(float *)(param_1 + 4) / fVar1,param_2);
    fVar1 = *(float *)(param_1 + 8) / fVar1;
  }
  else {
    writeBool(this,*(float *)(param_1 + 0xc) < 0.0);
    writeSignedFloat(this,*(float *)param_1,param_2);
    writeSignedFloat(this,*(float *)(param_1 + 4),param_2);
    fVar1 = *(float *)(param_1 + 8);
  }
  writeSignedFloat(this,fVar1,param_2);
  return;
}

