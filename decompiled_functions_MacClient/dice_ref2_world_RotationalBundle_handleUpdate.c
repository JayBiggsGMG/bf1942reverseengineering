/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::RotationalBundle::handleUpdate
 * Entry: 0018ff68
 * Naming: semantic
 */


/* dice::ref2::world::RotationalBundle::handleUpdate(float, unsigned int) */

void dice::ref2::world::RotationalBundle::handleUpdate(float param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  RotationalBundleTemplate *pRVar3;
  int *piVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  float *pfVar9;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *pBVar10;
  int iVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  string asStack_1d4 [12];
  string asStack_1c8 [16];
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_138 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_128 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_118 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_108 [16];
  Debug aDStack_f8 [32];
  ostream aoStack_d8 [216];
  
  dVar14 = (double)param_1;
  SimpleObject::handleUpdate(param_1,param_2);
  pRVar3 = *(RotationalBundleTemplate **)(param_2 + 0x4c);
  if (*(int *)(param_2 + 0x50) != 0) {
    if (*(char *)(param_2 + 0x148) != '\0') {
      *(undefined1 *)(param_2 + 0x148) = 0;
      local_1b8 = 1.0;
      local_1b4 = 0.0;
      local_1b0 = 0.0;
      local_1ac = 0.0;
      local_1a8 = 0.0;
      local_1a4 = 1.0;
      local_1a0 = 0.0;
      local_19c = 0.0;
      local_198 = 0.0;
      local_194 = 0.0;
      local_190 = 1.0;
      local_18c = 0.0;
      local_17c = 1.0;
      local_178 = 1.0;
      local_174 = 0.0;
      local_170 = 0.0;
      local_16c = 0.0;
      local_168 = 0.0;
      local_164 = 1.0;
      local_160 = 0.0;
      local_15c = 0.0;
      local_158 = 0.0;
      local_154 = 0.0;
      local_150 = 1.0;
      local_14c = 0.0;
      local_148 = 0.0;
      local_144 = 0.0;
      local_140 = 0.0;
      local_13c = 1.0;
      local_188 = *(float *)(pRVar3 + 0x1a8) + 0.0;
      local_184 = *(float *)(pRVar3 + 0x1ac) + 0.0;
      local_180 = *(float *)(pRVar3 + 0x1b0) + 0.0;
      BaseMatrix4<float>::setRotIdentity((BaseMatrix4<float> *)&local_178);
      pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                   (param_2 + 0x10c),0);
      yaw<float>((double)*pfVar9,&local_178);
      pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                   (param_2 + 0x10c),1);
      pitch<float>((double)*pfVar9,&local_178);
      pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                   (param_2 + 0x10c),2);
      roll<float>((double)*pfVar9,&local_178);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_168
                                   ,0);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1b8
                                   ,1);
      dVar13 = (double)(float)((double)*pfVar9 * dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_178
                                   ,0);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1b8
                                   ,0);
      dVar13 = (double)(float)((double)*pfVar9 * dVar12 + dVar13);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_158
                                   ,0);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1b8
                                   ,2);
      dVar12 = (double)(float)((double)*pfVar9 * dVar12 + dVar13);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_138,0);
      *pfVar9 = (float)dVar12;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_168
                                   ,0);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1a8
                                   ,1);
      dVar13 = (double)(float)((double)*pfVar9 * dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_178
                                   ,0);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1a8
                                   ,0);
      dVar13 = (double)(float)((double)*pfVar9 * dVar12 + dVar13);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_158
                                   ,0);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1a8
                                   ,2);
      dVar12 = (double)(float)((double)*pfVar9 * dVar12 + dVar13);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_128,0);
      *pfVar9 = (float)dVar12;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_168
                                   ,0);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_198
                                   ,1);
      dVar13 = (double)(float)((double)*pfVar9 * dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_178
                                   ,0);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_198
                                   ,0);
      dVar13 = (double)(float)((double)*pfVar9 * dVar12 + dVar13);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_158
                                   ,0);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_198
                                   ,2);
      dVar12 = (double)(float)((double)*pfVar9 * dVar12 + dVar13);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_118,0);
      *pfVar9 = (float)dVar12;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_168
                                   ,0);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_188
                                   ,1);
      dVar13 = (double)(float)((double)*pfVar9 * dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_178
                                   ,0);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_188
                                   ,0);
      dVar13 = (double)(float)((double)*pfVar9 * dVar12 + dVar13);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_158
                                   ,0);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_188
                                   ,2);
      dVar12 = (double)(float)((double)*pfVar9 * dVar12 + dVar13);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_148
                                   ,0);
      dVar12 = (double)(float)((double)*pfVar9 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_108,0);
      *pfVar9 = (float)dVar12;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_168
                                   ,1);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1b8
                                   ,1);
      dVar13 = (double)(float)((double)*pfVar9 * dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_178
                                   ,1);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1b8
                                   ,0);
      dVar13 = (double)(float)((double)*pfVar9 * dVar12 + dVar13);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_158
                                   ,1);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1b8
                                   ,2);
      dVar12 = (double)(float)((double)*pfVar9 * dVar12 + dVar13);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_138,1);
      *pfVar9 = (float)dVar12;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_168
                                   ,1);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1a8
                                   ,1);
      dVar13 = (double)(float)((double)*pfVar9 * dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_178
                                   ,1);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1a8
                                   ,0);
      dVar13 = (double)(float)((double)*pfVar9 * dVar12 + dVar13);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_158
                                   ,1);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1a8
                                   ,2);
      dVar12 = (double)(float)((double)*pfVar9 * dVar12 + dVar13);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_128,1);
      *pfVar9 = (float)dVar12;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_168
                                   ,1);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_198
                                   ,1);
      dVar13 = (double)(float)((double)*pfVar9 * dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_178
                                   ,1);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_198
                                   ,0);
      dVar13 = (double)(float)((double)*pfVar9 * dVar12 + dVar13);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_158
                                   ,1);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_198
                                   ,2);
      dVar12 = (double)(float)((double)*pfVar9 * dVar12 + dVar13);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_118,1);
      *pfVar9 = (float)dVar12;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_168
                                   ,1);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_188
                                   ,1);
      dVar13 = (double)(float)((double)*pfVar9 * dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_178
                                   ,1);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_188
                                   ,0);
      dVar13 = (double)(float)((double)*pfVar9 * dVar12 + dVar13);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_158
                                   ,1);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_188
                                   ,2);
      dVar12 = (double)(float)((double)*pfVar9 * dVar12 + dVar13);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_148
                                   ,1);
      dVar12 = (double)(float)((double)*pfVar9 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_108,1);
      *pfVar9 = (float)dVar12;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_168
                                   ,2);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1b8
                                   ,1);
      dVar13 = (double)(float)((double)*pfVar9 * dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_178
                                   ,2);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1b8
                                   ,0);
      dVar13 = (double)(float)((double)*pfVar9 * dVar12 + dVar13);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_158
                                   ,2);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1b8
                                   ,2);
      dVar12 = (double)(float)((double)*pfVar9 * dVar12 + dVar13);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_138,2);
      *pfVar9 = (float)dVar12;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_168
                                   ,2);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1a8
                                   ,1);
      dVar13 = (double)(float)((double)*pfVar9 * dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_178
                                   ,2);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1a8
                                   ,0);
      dVar13 = (double)(float)((double)*pfVar9 * dVar12 + dVar13);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_158
                                   ,2);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1a8
                                   ,2);
      dVar12 = (double)(float)((double)*pfVar9 * dVar12 + dVar13);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_128,2);
      *pfVar9 = (float)dVar12;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_168
                                   ,2);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_198
                                   ,1);
      dVar13 = (double)(float)((double)*pfVar9 * dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_178
                                   ,2);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_198
                                   ,0);
      dVar13 = (double)(float)((double)*pfVar9 * dVar12 + dVar13);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_158
                                   ,2);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_198
                                   ,2);
      dVar12 = (double)(float)((double)*pfVar9 * dVar12 + dVar13);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_118,2);
      *pfVar9 = (float)dVar12;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_168
                                   ,2);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_188
                                   ,1);
      dVar13 = (double)(float)((double)*pfVar9 * dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_178
                                   ,2);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_188
                                   ,0);
      dVar13 = (double)(float)((double)*pfVar9 * dVar12 + dVar13);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_158
                                   ,2);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_188
                                   ,2);
      dVar12 = (double)(float)((double)*pfVar9 * dVar12 + dVar13);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_148
                                   ,2);
      dVar12 = (double)(float)((double)*pfVar9 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_108,2);
      *pfVar9 = (float)dVar12;
      dVar12 = 0.0;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_138,3);
      *pfVar9 = (float)dVar12;
      dVar12 = 0.0;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_128,3);
      *pfVar9 = (float)dVar12;
      dVar12 = 0.0;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_118,3);
      *pfVar9 = (float)dVar12;
      dVar12 = 1.0;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_108,3);
      *pfVar9 = (float)dVar12;
      pBVar10 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                Bundle::getBundleTransformation((Bundle *)param_2);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x10,0);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_138,1);
      dVar13 = (double)(float)((double)*pfVar9 * dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar10,0);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_138,0);
      dVar13 = (double)(float)((double)*pfVar9 * dVar12 + dVar13);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x20,0);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_138,2);
      dVar12 = (double)(float)((double)*pfVar9 * dVar12 + dVar13);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1b8
                                   ,0);
      *pfVar9 = (float)dVar12;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x10,0);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_128,1);
      dVar13 = (double)(float)((double)*pfVar9 * dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar10,0);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_128,0);
      dVar13 = (double)(float)((double)*pfVar9 * dVar12 + dVar13);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x20,0);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_128,2);
      dVar12 = (double)(float)((double)*pfVar9 * dVar12 + dVar13);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1a8
                                   ,0);
      *pfVar9 = (float)dVar12;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x10,0);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_118,1);
      dVar13 = (double)(float)((double)*pfVar9 * dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar10,0);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_118,0);
      dVar13 = (double)(float)((double)*pfVar9 * dVar12 + dVar13);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x20,0);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_118,2);
      dVar12 = (double)(float)((double)*pfVar9 * dVar12 + dVar13);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_198
                                   ,0);
      *pfVar9 = (float)dVar12;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x10,0);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_108,1);
      dVar13 = (double)(float)((double)*pfVar9 * dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar10,0);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_108,0);
      dVar13 = (double)(float)((double)*pfVar9 * dVar12 + dVar13);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x20,0);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_108,2);
      dVar12 = (double)(float)((double)*pfVar9 * dVar12 + dVar13);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x30,0);
      dVar12 = (double)(float)((double)*pfVar9 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_188
                                   ,0);
      *pfVar9 = (float)dVar12;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x10,1);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_138,1);
      dVar13 = (double)(float)((double)*pfVar9 * dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar10,1);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_138,0);
      dVar13 = (double)(float)((double)*pfVar9 * dVar12 + dVar13);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x20,1);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_138,2);
      dVar12 = (double)(float)((double)*pfVar9 * dVar12 + dVar13);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1b8
                                   ,1);
      *pfVar9 = (float)dVar12;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x10,1);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_128,1);
      dVar13 = (double)(float)((double)*pfVar9 * dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar10,1);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_128,0);
      dVar13 = (double)(float)((double)*pfVar9 * dVar12 + dVar13);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x20,1);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_128,2);
      dVar12 = (double)(float)((double)*pfVar9 * dVar12 + dVar13);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1a8
                                   ,1);
      *pfVar9 = (float)dVar12;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x10,1);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_118,1);
      dVar13 = (double)(float)((double)*pfVar9 * dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar10,1);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_118,0);
      dVar13 = (double)(float)((double)*pfVar9 * dVar12 + dVar13);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x20,1);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_118,2);
      dVar12 = (double)(float)((double)*pfVar9 * dVar12 + dVar13);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_198
                                   ,1);
      *pfVar9 = (float)dVar12;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x10,1);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_108,1);
      dVar13 = (double)(float)((double)*pfVar9 * dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar10,1);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_108,0);
      dVar13 = (double)(float)((double)*pfVar9 * dVar12 + dVar13);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x20,1);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_108,2);
      dVar12 = (double)(float)((double)*pfVar9 * dVar12 + dVar13);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x30,1);
      dVar12 = (double)(float)((double)*pfVar9 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_188
                                   ,1);
      *pfVar9 = (float)dVar12;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x10,2);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_138,1);
      dVar13 = (double)(float)((double)*pfVar9 * dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar10,2);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_138,0);
      dVar13 = (double)(float)((double)*pfVar9 * dVar12 + dVar13);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x20,2);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_138,2);
      dVar12 = (double)(float)((double)*pfVar9 * dVar12 + dVar13);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1b8
                                   ,2);
      *pfVar9 = (float)dVar12;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x10,2);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_128,1);
      dVar13 = (double)(float)((double)*pfVar9 * dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar10,2);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_128,0);
      dVar13 = (double)(float)((double)*pfVar9 * dVar12 + dVar13);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x20,2);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_128,2);
      dVar12 = (double)(float)((double)*pfVar9 * dVar12 + dVar13);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1a8
                                   ,2);
      *pfVar9 = (float)dVar12;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x10,2);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_118,1);
      dVar13 = (double)(float)((double)*pfVar9 * dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar10,2);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_118,0);
      dVar13 = (double)(float)((double)*pfVar9 * dVar12 + dVar13);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x20,2);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_118,2);
      dVar12 = (double)(float)((double)*pfVar9 * dVar12 + dVar13);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_198
                                   ,2);
      *pfVar9 = (float)dVar12;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x10,2);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_108,1);
      dVar13 = (double)(float)((double)*pfVar9 * dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar10,2);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_108,0);
      dVar12 = (double)(float)((double)*pfVar9 * dVar12 + dVar13);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x20,2);
      dVar13 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_108,2);
      dVar12 = (double)(float)((double)*pfVar9 * dVar13 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x30,2);
      dVar12 = (double)(float)((double)*pfVar9 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_188
                                   ,2);
      *pfVar9 = (float)dVar12;
      dVar12 = 0.0;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1b8
                                   ,3);
      *pfVar9 = (float)dVar12;
      dVar12 = 0.0;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1a8
                                   ,3);
      *pfVar9 = (float)dVar12;
      dVar12 = 0.0;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_198
                                   ,3);
      *pfVar9 = (float)dVar12;
      dVar12 = 1.0;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_188
                                   ,3);
      *pfVar9 = (float)dVar12;
      (**(code **)(*(int *)param_2 + 0x70))(param_2,&local_1b8);
      iVar11 = (**(code **)(*(int *)param_2 + 0x38))(param_2);
      uVar1 = *(undefined4 *)(iVar11 + 0x28);
      uVar2 = *(undefined4 *)(iVar11 + 0x24);
      *(undefined4 *)(param_2 + 0x13c) = *(undefined4 *)(iVar11 + 0x20);
      *(undefined4 *)(param_2 + 0x140) = uVar2;
      *(undefined4 *)(param_2 + 0x144) = uVar1;
    }
    bVar8 = false;
    if (((*(float *)(pRVar3 + 0x1b4) == 0.0) && (*(float *)(pRVar3 + 0x1b8) == 0.0)) &&
       (*(float *)(pRVar3 + 0x1bc) == 0.0)) {
      bVar8 = true;
    }
    if (bVar8) {
      return;
    }
    if (pRVar3[0x1e8] != (RotationalBundleTemplate)0x0) {
      iVar11 = getRootParent((ICompositeObject *)param_2);
      piVar4 = *(int **)(iVar11 + 0x60);
      if (piVar4 == (int *)0x0) {
        std::string::string(asStack_1d4,"");
        std::string::string(asStack_1c8,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_f8,4,asStack_1d4,0,asStack_1c8);
        std::operator<<(aoStack_d8,"No physicsNodeComp!");
        Debug::~Debug(aDStack_f8);
        std::string::~string(asStack_1c8);
        std::string::~string(asStack_1d4);
      }
      pfVar9 = (float *)(**(code **)(*piVar4 + 0x38))(piVar4);
      if (*(float *)(pRVar3 + 0x1ec) * *(float *)(pRVar3 + 0x1ec) <
          pfVar9[2] * pfVar9[2] + *pfVar9 * *pfVar9 + pfVar9[1] * pfVar9[1]) {
        dVar12 = (double)_sqrt();
        dVar13 = (double)(float)dVar12;
        dVar12 = (double)_sqrt(dVar13);
        *(float *)(param_2 + 0x10c) =
             *(float *)(param_2 + 0x10c) *
             (float)((double)*(float *)(pRVar3 + 0x1ec) / dVar13) * (float)dVar12;
      }
    }
    *(undefined1 *)(param_2 + 0x149) = 1;
    fVar5 = *(float *)(param_2 + 0x10c);
    fVar6 = *(float *)(param_2 + 0x110);
    fVar7 = *(float *)(param_2 + 0x114);
    if (*(float *)(pRVar3 + 0x1b4) != 0.0) {
      calculateAndClipAngle((RotationalBundle *)param_2,pRVar3,0,(float)dVar14);
    }
    if (*(float *)(pRVar3 + 0x1b8) != 0.0) {
      calculateAndClipAngle((RotationalBundle *)param_2,pRVar3,1,(float)dVar14);
    }
    if (*(float *)(pRVar3 + 0x1bc) != 0.0) {
      calculateAndClipAngle((RotationalBundle *)param_2,pRVar3,2,(float)dVar14);
    }
    bVar8 = false;
    if (((fVar5 == *(float *)(param_2 + 0x10c)) && (fVar6 == *(float *)(param_2 + 0x110))) &&
       (fVar7 == *(float *)(param_2 + 0x114))) {
      bVar8 = true;
    }
    if (!bVar8) {
      local_1b8 = 1.0;
      local_1b4 = 0.0;
      local_1b0 = 0.0;
      local_1ac = 0.0;
      local_1a8 = 0.0;
      local_1a4 = 1.0;
      local_1a0 = 0.0;
      local_19c = 0.0;
      local_198 = 0.0;
      local_194 = 0.0;
      local_190 = 1.0;
      local_18c = 0.0;
      local_17c = 1.0;
      local_178 = 1.0;
      local_174 = 0.0;
      local_170 = 0.0;
      local_16c = 0.0;
      local_168 = 0.0;
      local_164 = 1.0;
      local_160 = 0.0;
      local_15c = 0.0;
      local_158 = 0.0;
      local_154 = 0.0;
      local_150 = 1.0;
      local_14c = 0.0;
      local_148 = 0.0;
      local_144 = 0.0;
      local_140 = 0.0;
      local_13c = 1.0;
      local_188 = *(float *)(pRVar3 + 0x1a8) + 0.0;
      local_184 = *(float *)(pRVar3 + 0x1ac) + 0.0;
      local_180 = *(float *)(pRVar3 + 0x1b0) + 0.0;
      BaseMatrix4<float>::setRotIdentity((BaseMatrix4<float> *)&local_178);
      pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                   (param_2 + 0x10c),0);
      yaw<float>((double)*pfVar9,&local_178);
      pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                   (param_2 + 0x10c),1);
      pitch<float>((double)*pfVar9,&local_178);
      pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                   (param_2 + 0x10c),2);
      roll<float>((double)*pfVar9,&local_178);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_168
                                   ,0);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1b8
                                   ,1);
      dVar12 = (double)(float)((double)*pfVar9 * dVar14);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_178
                                   ,0);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1b8
                                   ,0);
      dVar12 = (double)(float)((double)*pfVar9 * dVar14 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_158
                                   ,0);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1b8
                                   ,2);
      dVar14 = (double)(float)((double)*pfVar9 * dVar14 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_138,0);
      *pfVar9 = (float)dVar14;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_168
                                   ,0);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1a8
                                   ,1);
      dVar12 = (double)(float)((double)*pfVar9 * dVar14);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_178
                                   ,0);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1a8
                                   ,0);
      dVar12 = (double)(float)((double)*pfVar9 * dVar14 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_158
                                   ,0);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1a8
                                   ,2);
      dVar14 = (double)(float)((double)*pfVar9 * dVar14 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_128,0);
      *pfVar9 = (float)dVar14;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_168
                                   ,0);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_198
                                   ,1);
      dVar12 = (double)(float)((double)*pfVar9 * dVar14);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_178
                                   ,0);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_198
                                   ,0);
      dVar12 = (double)(float)((double)*pfVar9 * dVar14 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_158
                                   ,0);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_198
                                   ,2);
      dVar14 = (double)(float)((double)*pfVar9 * dVar14 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_118,0);
      *pfVar9 = (float)dVar14;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_168
                                   ,0);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_188
                                   ,1);
      dVar12 = (double)(float)((double)*pfVar9 * dVar14);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_178
                                   ,0);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_188
                                   ,0);
      dVar12 = (double)(float)((double)*pfVar9 * dVar14 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_158
                                   ,0);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_188
                                   ,2);
      dVar14 = (double)(float)((double)*pfVar9 * dVar14 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_148
                                   ,0);
      dVar14 = (double)(float)((double)*pfVar9 + dVar14);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_108,0);
      *pfVar9 = (float)dVar14;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_168
                                   ,1);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1b8
                                   ,1);
      dVar12 = (double)(float)((double)*pfVar9 * dVar14);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_178
                                   ,1);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1b8
                                   ,0);
      dVar12 = (double)(float)((double)*pfVar9 * dVar14 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_158
                                   ,1);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1b8
                                   ,2);
      dVar14 = (double)(float)((double)*pfVar9 * dVar14 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_138,1);
      *pfVar9 = (float)dVar14;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_168
                                   ,1);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1a8
                                   ,1);
      dVar12 = (double)(float)((double)*pfVar9 * dVar14);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_178
                                   ,1);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1a8
                                   ,0);
      dVar12 = (double)(float)((double)*pfVar9 * dVar14 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_158
                                   ,1);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1a8
                                   ,2);
      dVar14 = (double)(float)((double)*pfVar9 * dVar14 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_128,1);
      *pfVar9 = (float)dVar14;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_168
                                   ,1);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_198
                                   ,1);
      dVar12 = (double)(float)((double)*pfVar9 * dVar14);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_178
                                   ,1);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_198
                                   ,0);
      dVar12 = (double)(float)((double)*pfVar9 * dVar14 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_158
                                   ,1);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_198
                                   ,2);
      dVar14 = (double)(float)((double)*pfVar9 * dVar14 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_118,1);
      *pfVar9 = (float)dVar14;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_168
                                   ,1);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_188
                                   ,1);
      dVar12 = (double)(float)((double)*pfVar9 * dVar14);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_178
                                   ,1);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_188
                                   ,0);
      dVar12 = (double)(float)((double)*pfVar9 * dVar14 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_158
                                   ,1);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_188
                                   ,2);
      dVar14 = (double)(float)((double)*pfVar9 * dVar14 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_148
                                   ,1);
      dVar14 = (double)(float)((double)*pfVar9 + dVar14);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_108,1);
      *pfVar9 = (float)dVar14;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_168
                                   ,2);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1b8
                                   ,1);
      dVar12 = (double)(float)((double)*pfVar9 * dVar14);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_178
                                   ,2);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1b8
                                   ,0);
      dVar12 = (double)(float)((double)*pfVar9 * dVar14 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_158
                                   ,2);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1b8
                                   ,2);
      dVar14 = (double)(float)((double)*pfVar9 * dVar14 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_138,2);
      *pfVar9 = (float)dVar14;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_168
                                   ,2);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1a8
                                   ,1);
      dVar12 = (double)(float)((double)*pfVar9 * dVar14);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_178
                                   ,2);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1a8
                                   ,0);
      dVar12 = (double)(float)((double)*pfVar9 * dVar14 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_158
                                   ,2);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1a8
                                   ,2);
      dVar14 = (double)(float)((double)*pfVar9 * dVar14 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_128,2);
      *pfVar9 = (float)dVar14;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_168
                                   ,2);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_198
                                   ,1);
      dVar12 = (double)(float)((double)*pfVar9 * dVar14);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_178
                                   ,2);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_198
                                   ,0);
      dVar12 = (double)(float)((double)*pfVar9 * dVar14 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_158
                                   ,2);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_198
                                   ,2);
      dVar14 = (double)(float)((double)*pfVar9 * dVar14 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_118,2);
      *pfVar9 = (float)dVar14;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_168
                                   ,2);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_188
                                   ,1);
      dVar12 = (double)(float)((double)*pfVar9 * dVar14);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_178
                                   ,2);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_188
                                   ,0);
      dVar12 = (double)(float)((double)*pfVar9 * dVar14 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_158
                                   ,2);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_188
                                   ,2);
      dVar14 = (double)(float)((double)*pfVar9 * dVar14 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_148
                                   ,2);
      dVar14 = (double)(float)((double)*pfVar9 + dVar14);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_108,2);
      *pfVar9 = (float)dVar14;
      dVar14 = 0.0;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_138,3);
      *pfVar9 = (float)dVar14;
      dVar14 = 0.0;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_128,3);
      *pfVar9 = (float)dVar14;
      dVar14 = 0.0;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_118,3);
      *pfVar9 = (float)dVar14;
      dVar14 = 1.0;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_108,3);
      *pfVar9 = (float)dVar14;
      pBVar10 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                Bundle::getBundleTransformation((Bundle *)param_2);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x10,0);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_138,1);
      dVar12 = (double)(float)((double)*pfVar9 * dVar14);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar10,0);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_138,0);
      dVar12 = (double)(float)((double)*pfVar9 * dVar14 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x20,0);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_138,2);
      dVar14 = (double)(float)((double)*pfVar9 * dVar14 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1b8
                                   ,0);
      *pfVar9 = (float)dVar14;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x10,0);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_128,1);
      dVar12 = (double)(float)((double)*pfVar9 * dVar14);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar10,0);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_128,0);
      dVar12 = (double)(float)((double)*pfVar9 * dVar14 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x20,0);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_128,2);
      dVar14 = (double)(float)((double)*pfVar9 * dVar14 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1a8
                                   ,0);
      *pfVar9 = (float)dVar14;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x10,0);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_118,1);
      dVar12 = (double)(float)((double)*pfVar9 * dVar14);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar10,0);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_118,0);
      dVar12 = (double)(float)((double)*pfVar9 * dVar14 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x20,0);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_118,2);
      dVar14 = (double)(float)((double)*pfVar9 * dVar14 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_198
                                   ,0);
      *pfVar9 = (float)dVar14;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x10,0);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_108,1);
      dVar12 = (double)(float)((double)*pfVar9 * dVar14);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar10,0);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_108,0);
      dVar12 = (double)(float)((double)*pfVar9 * dVar14 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x20,0);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_108,2);
      dVar14 = (double)(float)((double)*pfVar9 * dVar14 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x30,0);
      dVar14 = (double)(float)((double)*pfVar9 + dVar14);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_188
                                   ,0);
      *pfVar9 = (float)dVar14;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x10,1);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_138,1);
      dVar12 = (double)(float)((double)*pfVar9 * dVar14);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar10,1);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_138,0);
      dVar12 = (double)(float)((double)*pfVar9 * dVar14 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x20,1);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_138,2);
      dVar14 = (double)(float)((double)*pfVar9 * dVar14 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1b8
                                   ,1);
      *pfVar9 = (float)dVar14;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x10,1);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_128,1);
      dVar12 = (double)(float)((double)*pfVar9 * dVar14);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar10,1);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_128,0);
      dVar12 = (double)(float)((double)*pfVar9 * dVar14 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x20,1);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_128,2);
      dVar14 = (double)(float)((double)*pfVar9 * dVar14 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1a8
                                   ,1);
      *pfVar9 = (float)dVar14;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x10,1);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_118,1);
      dVar12 = (double)(float)((double)*pfVar9 * dVar14);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar10,1);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_118,0);
      dVar12 = (double)(float)((double)*pfVar9 * dVar14 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x20,1);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_118,2);
      dVar14 = (double)(float)((double)*pfVar9 * dVar14 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_198
                                   ,1);
      *pfVar9 = (float)dVar14;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x10,1);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_108,1);
      dVar12 = (double)(float)((double)*pfVar9 * dVar14);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar10,1);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_108,0);
      dVar12 = (double)(float)((double)*pfVar9 * dVar14 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x20,1);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_108,2);
      dVar14 = (double)(float)((double)*pfVar9 * dVar14 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x30,1);
      dVar14 = (double)(float)((double)*pfVar9 + dVar14);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_188
                                   ,1);
      *pfVar9 = (float)dVar14;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x10,2);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_138,1);
      dVar12 = (double)(float)((double)*pfVar9 * dVar14);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar10,2);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_138,0);
      dVar12 = (double)(float)((double)*pfVar9 * dVar14 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x20,2);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_138,2);
      dVar14 = (double)(float)((double)*pfVar9 * dVar14 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1b8
                                   ,2);
      *pfVar9 = (float)dVar14;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x10,2);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_128,1);
      dVar12 = (double)(float)((double)*pfVar9 * dVar14);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar10,2);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_128,0);
      dVar12 = (double)(float)((double)*pfVar9 * dVar14 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x20,2);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_128,2);
      dVar14 = (double)(float)((double)*pfVar9 * dVar14 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1a8
                                   ,2);
      *pfVar9 = (float)dVar14;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x10,2);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_118,1);
      dVar12 = (double)(float)((double)*pfVar9 * dVar14);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar10,2);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_118,0);
      dVar12 = (double)(float)((double)*pfVar9 * dVar14 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x20,2);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_118,2);
      dVar14 = (double)(float)((double)*pfVar9 * dVar14 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_198
                                   ,2);
      *pfVar9 = (float)dVar14;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x10,2);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_108,1);
      dVar12 = (double)(float)((double)*pfVar9 * dVar14);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar10,2);
      dVar14 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_108,0);
      dVar14 = (double)(float)((double)*pfVar9 * dVar14 + dVar12);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x20,2);
      dVar12 = (double)*pfVar9;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_108,2);
      dVar14 = (double)(float)((double)*pfVar9 * dVar12 + dVar14);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (pBVar10 + 0x30,2);
      dVar14 = (double)(float)((double)*pfVar9 + dVar14);
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_188
                                   ,2);
      *pfVar9 = (float)dVar14;
      dVar14 = 0.0;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1b8
                                   ,3);
      *pfVar9 = (float)dVar14;
      dVar14 = 0.0;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1a8
                                   ,3);
      *pfVar9 = (float)dVar14;
      dVar14 = 0.0;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_198
                                   ,3);
      *pfVar9 = (float)dVar14;
      dVar14 = 1.0;
      pfVar9 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_188
                                   ,3);
      *pfVar9 = (float)dVar14;
      (**(code **)(*(int *)param_2 + 0x70))(param_2,&local_1b8);
    }
    iVar11 = (**(code **)(*(int *)param_2 + 0x38))(param_2);
    uVar1 = *(undefined4 *)(iVar11 + 0x28);
    uVar2 = *(undefined4 *)(iVar11 + 0x24);
    *(undefined4 *)(param_2 + 0x13c) = *(undefined4 *)(iVar11 + 0x20);
    *(undefined4 *)(param_2 + 0x140) = uVar2;
    *(undefined4 *)(param_2 + 0x144) = uVar1;
  }
  (**(code **)(*(int *)param_2 + 0xf8))(param_2);
  return;
}


