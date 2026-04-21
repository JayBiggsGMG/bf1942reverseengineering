/*
 * Program: Battlefield 1942
 * Function: dice::ref2::setRotateXDeg<float>
 * Entry: 00807060
 * Naming: semantic
 */


/* dice::ref2::BaseMatrix4<float>& dice::ref2::setRotateXDeg<float>(dice::ref2::BaseMatrix4<float>,
   float) */

BaseMatrix4 * dice::ref2::setRotateXDeg<float>(double param_1,BaseMatrix4 *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  
  *(float *)param_2 = 1.0;
  *(float *)(param_2 + 4) = 0.0;
  dVar2 = (double)(float)(param_1 * 0.01745329238474369);
  dVar1 = 1000.0;
  *(float *)(param_2 + 8) = 0.0;
  *(float *)(param_2 + 0xc) = 0.0;
  *(float *)(param_2 + 0x10) = 0.0;
  *(float *)(param_2 + 0x14) = 1.0;
  *(float *)(param_2 + 0x18) = 0.0;
  *(float *)(param_2 + 0x1c) = 0.0;
  *(float *)(param_2 + 0x20) = 0.0;
  *(float *)(param_2 + 0x24) = 0.0;
  *(float *)(param_2 + 0x28) = 1.0;
  *(float *)(param_2 + 0x2c) = 0.0;
  *(float *)(param_2 + 0x30) = 0.0;
  *(float *)(param_2 + 0x34) = 0.0;
  *(float *)(param_2 + 0x38) = 0.0;
  *(float *)(param_2 + 0x3c) = 1.0;
  if ((dVar2 <= 1000.0) && (dVar1 = dVar2, dVar2 < -1000.0)) {
    dVar1 = -1000.0;
  }
  dVar2 = 1000.0;
  if ((dVar1 <= 1000.0) && (dVar2 = dVar1, dVar1 < -1000.0)) {
    dVar2 = -1000.0;
  }
  dVar2 = (double)_sin(dVar2);
  dVar3 = (double)(float)dVar2;
  dVar2 = 1000.0;
  if ((dVar1 <= 1000.0) && (dVar2 = dVar1, dVar1 < -1000.0)) {
    dVar2 = -1000.0;
  }
  dVar1 = (double)_cos(dVar2);
  *(float *)(param_2 + 0x14) = (float)dVar1;
  *(float *)(param_2 + 0x18) = (float)dVar3;
  *(float *)(param_2 + 0x24) = (float)-dVar3;
  *(float *)(param_2 + 0x28) = (float)dVar1;
  return param_2;
}


