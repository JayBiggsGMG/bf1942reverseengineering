/*
 * Program: Battlefield 1942
 * Function: FUN_0064e70c
 * Entry: 0064e70c
 * Naming: address-based
 */


undefined8
FUN_0064e70c(double param_1,float *param_2,float *param_3,undefined8 param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  double dVar4;
  double dVar5;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  dVar4 = (double)param_2[1];
  if (((dVar4 < param_1) && ((double)param_3[1] < param_1)) ||
     ((param_1 < dVar4 && (param_1 < (double)param_3[1])))) {
    uVar3 = 0;
  }
  else {
    dVar5 = (double)param_3[1];
    fVar1 = (float)(dVar5 - dVar4);
    if (fVar1 <= 0.0) {
      if (0.0 <= fVar1) {
        return 0;
      }
      fVar2 = param_3[1];
      *param_5 = *param_3;
      dVar4 = (double)((float)(param_1 - dVar5) / -fVar1);
      param_5[1] = fVar2;
      fVar1 = *param_2;
      param_5[2] = param_3[2];
      dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_34,fVar1 - *param_5,
                 param_2[1] - param_5[1],param_2[2] - param_5[2]);
      *param_5 = *param_5 + (float)((double)local_34 * dVar4);
      param_5[1] = param_5[1] + (float)((double)local_30 * dVar4);
      param_5[2] = param_5[2] + (float)((double)local_2c * dVar4);
    }
    else {
      fVar2 = param_2[1];
      *param_5 = *param_2;
      dVar4 = (double)((float)(param_1 - dVar4) / fVar1);
      param_5[1] = fVar2;
      fVar1 = *param_3;
      param_5[2] = param_2[2];
      dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_40,fVar1 - *param_5,
                 (float)(dVar5 - (double)param_5[1]),param_3[2] - param_5[2]);
      *param_5 = *param_5 + (float)((double)local_40 * dVar4);
      param_5[1] = param_5[1] + (float)((double)local_3c * dVar4);
      param_5[2] = param_5[2] + (float)((double)local_38 * dVar4);
    }
    uVar3 = 1;
  }
  return uVar3;
}


