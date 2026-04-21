/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BitStream::readUnitQuaternion
 * Entry: 00290774
 * Naming: semantic
 */


/* dice::ref2::io::BitStream::readUnitQuaternion(int) */

void dice::ref2::io::BitStream::readUnitQuaternion(int param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  BitStream *in_r4;
  int in_r5;
  double dVar4;
  
  cVar3 = readBool(in_r4);
  *(float *)(param_1 + 0xc) = 1.0;
  *(float *)param_1 = 0.0;
  *(float *)(param_1 + 4) = 0.0;
  *(float *)(param_1 + 8) = 0.0;
  dVar4 = (double)readSignedFloat(in_r4,in_r5);
  *(float *)param_1 = (float)dVar4;
  dVar4 = (double)readSignedFloat(in_r4,in_r5);
  *(float *)(param_1 + 4) = (float)dVar4;
  dVar4 = (double)readSignedFloat(in_r4,in_r5);
  *(float *)(param_1 + 8) = (float)dVar4;
  fVar1 = 1.0;
  fVar2 = (float)dVar4 * (float)dVar4 +
          *(float *)param_1 * *(float *)param_1 + *(float *)(param_1 + 4) * *(float *)(param_1 + 4);
  if (fVar2 < 1.0) {
    fVar1 = fVar2;
  }
  dVar4 = (double)_sqrt((double)(1.0 - fVar1));
  *(float *)(param_1 + 0xc) = (float)dVar4;
  if (cVar3 != '\0') {
    *(float *)(param_1 + 0xc) = -*(float *)(param_1 + 0xc);
  }
  return;
}


