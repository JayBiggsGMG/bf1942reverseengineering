/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BitStream::writeUnitQuaternion
 * Entry: 002905fc
 * Naming: semantic
 */


/* dice::ref2::io::BitStream::writeUnitQuaternion(dice::ref2::Quat const&, int) */

void dice::ref2::io::BitStream::writeUnitQuaternion(Quat *param_1,int param_2)

{
  double dVar1;
  
  dVar1 = (double)_fabs((double)*(float *)param_2);
  if (((1.0 < (float)dVar1) ||
      (dVar1 = (double)_fabs((double)*(float *)(param_2 + 4)), 1.0 < (float)dVar1)) ||
     (dVar1 = (double)_fabs((double)*(float *)(param_2 + 8)), 1.0 < (float)dVar1)) {
    dVar1 = (double)(*(float *)(param_2 + 0xc) +
                    *(float *)(param_2 + 8) * *(float *)(param_2 + 8) +
                    *(float *)param_2 * *(float *)param_2 +
                    *(float *)(param_2 + 4) * *(float *)(param_2 + 4));
    writeBool((BitStream *)param_1,
              ((uint)(byte)((*(float *)(param_2 + 0xc) < 0.0) << 3) << 0x1c) >> 0x1f);
    writeSignedFloat((float)((double)*(float *)param_2 / dVar1),(int)param_1);
    writeSignedFloat((float)((double)*(float *)(param_2 + 4) / dVar1),(int)param_1);
    writeSignedFloat((float)((double)*(float *)(param_2 + 8) / dVar1),(int)param_1);
  }
  else {
    writeBool((BitStream *)param_1,
              ((uint)(byte)((*(float *)(param_2 + 0xc) < 0.0) << 3) << 0x1c) >> 0x1f);
    writeSignedFloat(*(float *)param_2,(int)param_1);
    writeSignedFloat(*(float *)(param_2 + 4),(int)param_1);
    writeSignedFloat(*(float *)(param_2 + 8),(int)param_1);
  }
  return;
}


