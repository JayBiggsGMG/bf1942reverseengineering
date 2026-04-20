/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::OrientationModifier::rotateSelection
 * Entry: 001dd79c
 * Naming: semantic
 */


/* dice::ref2::tool::OrientationModifier::rotateSelection(dice::ref2::Vec3&, float,
   std::list<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*> >&) */

void dice::ref2::tool::OrientationModifier::rotateSelection
               (Vec3 *param_1,float param_2,list *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  undefined8 *puVar8;
  float *pfVar9;
  int in_r6;
  ref2 *prVar11;
  double dVar10;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  BaseMatrix4<float> aBStack_e8 [64];
  BaseMatrix4 aBStack_a8 [64];
  BaseMatrix4 aBStack_68 [104];
  
  _prVar11 = (ref2 *)(double)param_2;
  piVar4 = *(int **)(*(int *)(in_r6 + 8) + 8);
  puVar8 = (undefined8 *)(**(code **)(*piVar4 + 0x38))(piVar4);
  local_1a8 = *puVar8;
  local_1a0 = puVar8[1];
  local_198 = puVar8[2];
  local_190 = puVar8[3];
  local_188 = puVar8[4];
  local_180 = puVar8[5];
  local_178 = puVar8[6];
  local_170 = puVar8[7];
  BaseMatrix4<float>::BaseMatrix4(aBStack_e8,(BaseMatrix4 *)&local_1a8);
  BaseMatrix4<float>::setInverse((BaseMatrix4<float> *)&local_1a8,(BaseMatrix4 *)aBStack_e8);
  puVar8 = (undefined8 *)(**(code **)(*piVar4 + 0x38))(piVar4);
  local_168 = *puVar8;
  local_160 = puVar8[1];
  local_158 = puVar8[2];
  local_150 = puVar8[3];
  local_148 = puVar8[4];
  local_140 = puVar8[5];
  local_138 = puVar8[6];
  local_130 = puVar8[7];
  if ((double)_prVar11 != 0.0) {
    BaseMatrix4<float>::BaseMatrix4();
    setRotateAboutLine<float>(_prVar11,aBStack_a8);
    BaseMatrix4<float>::rotMult((BaseMatrix4<float> *)&local_168,aBStack_a8);
  }
  dVar10 = 0.0;
  for (iVar5 = *(int *)(in_r6 + 8); iVar5 != in_r6 + 4; iVar5 = *(int *)(iVar5 + 4)) {
    pfVar9 = (float *)(**(code **)(**(int **)(iVar5 + 8) + 0x30))();
    fVar1 = pfVar9[1];
    fVar2 = *pfVar9;
    fVar3 = pfVar9[2];
    fVar6 = local_178._4_4_ +
            local_188._4_4_ * fVar3 + local_1a8._4_4_ * fVar2 + local_198._4_4_ * fVar1;
    fVar7 = local_178._0_4_ +
            local_188._0_4_ * fVar3 + local_1a8._0_4_ * fVar2 + local_198._0_4_ * fVar1;
    fVar1 = local_170._0_4_ +
            local_180._0_4_ * fVar3 + local_1a0._0_4_ * fVar2 + local_190._0_4_ * fVar1;
    fVar2 = local_138._0_4_ +
            local_148._0_4_ * fVar1 + local_168._0_4_ * fVar7 + local_158._0_4_ * fVar6;
    fVar3 = local_138._4_4_ +
            local_148._4_4_ * fVar1 + local_168._4_4_ * fVar7 + local_158._4_4_ * fVar6;
    fVar1 = local_130._0_4_ +
            local_140._0_4_ * fVar1 + local_160._0_4_ * fVar7 + local_150._0_4_ * fVar6;
    puVar8 = (undefined8 *)(**(code **)(**(int **)(iVar5 + 8) + 0x38))();
    local_128 = *puVar8;
    local_120 = puVar8[1];
    local_118 = puVar8[2];
    local_110 = puVar8[3];
    local_108 = puVar8[4];
    local_100 = puVar8[5];
    local_f8 = puVar8[6];
    local_f0 = puVar8[7];
    if (dVar10 != (double)_prVar11) {
      BaseMatrix4<float>::BaseMatrix4();
      setRotateAboutLine<float>(_prVar11,aBStack_68);
      BaseMatrix4<float>::rotMult((BaseMatrix4<float> *)&local_128,aBStack_68);
    }
    (**(code **)(**(int **)(iVar5 + 8) + 0x3c))(*(int **)(iVar5 + 8),&local_128);
    local_1b4 = fVar2;
    local_1b0 = fVar3;
    local_1ac = fVar1;
    (**(code **)(**(int **)(iVar5 + 8) + 0x34))(*(int **)(iVar5 + 8),&local_1b4);
  }
  return;
}


