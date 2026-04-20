// Original: calcRotationMatrixFromAllVectors<float>
// Cleaned: calcRotationMatrixFromAllVectors::float
// Address: 0x0844BD50


/* dice::ref2::BaseMatrix4<float>&
   dice::ref2::calcRotationMatrixFromAllVectors<float>(dice::ref2::BaseMatrix4<float>&,
   dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> > const&,
   dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> > const&,
   dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> > const&,
   dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> > const&) */

BaseMatrix4 *
dice::ref2::calcRotationMatrixFromAllVectors<float>
          (BaseMatrix4 *param_1,BaseVector3 *param_2,BaseVector3 *param_3,BaseVector3 *param_4,
          BaseVector3 *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  *(undefined4 *)param_1 = *(undefined4 *)param_4;
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_4 + 4);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_4 + 8);
  *(float *)(param_1 + 0x30) =
       -(*(float *)(param_5 + 8) * *(float *)(param_4 + 8) +
        *(float *)(param_5 + 4) * *(float *)(param_4 + 4) + *(float *)param_5 * *(float *)param_4);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)param_3;
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_3 + 4);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_3 + 8);
  *(float *)(param_1 + 0x34) =
       -(*(float *)(param_5 + 8) * *(float *)(param_3 + 8) +
        *(float *)(param_5 + 4) * *(float *)(param_3 + 4) + *(float *)param_5 * *(float *)param_3);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)param_2;
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 8);
  fVar1 = *(float *)param_5;
  fVar2 = *(float *)(param_5 + 4);
  fVar3 = *(float *)param_2;
  fVar4 = *(float *)(param_2 + 4);
  fVar5 = *(float *)(param_5 + 8);
  fVar6 = *(float *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
  *(float *)(param_1 + 0x38) = -(fVar5 * fVar6 + fVar2 * fVar4 + fVar1 * fVar3);
  return param_1;
}

