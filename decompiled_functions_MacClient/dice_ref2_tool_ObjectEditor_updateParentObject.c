/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectEditor::updateParentObject
 * Entry: 001ef71c
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectEditor::updateParentObject(dice::ref2::world::IPlayerObject*) */

void __thiscall
dice::ref2::tool::ObjectEditor::updateParentObject(ObjectEditor *this,IPlayerObject *param_1)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar7;
  BaseVector3 *pBVar8;
  BaseVector3 *pBVar9;
  float *pfVar10;
  ulonglong uVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  string asStack_1b4 [12];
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
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_e8 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_d8 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_c8 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_b8 [16];
  BaseMatrix4<float> aBStack_a8 [64];
  undefined4 local_68;
  undefined4 uStack_64;
  
  uVar11 = (ulonglong)(int)param_1;
  iVar3 = FUN_007a44cc(this);
  if (*(int *)(iVar3 + 0x30) == 0) {
    piVar4 = *(int **)(iVar3 + 0x2c4);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x24))(piVar4,0,2);
    }
  }
  else {
    piVar4 = *(int **)(iVar3 + 0x2c4);
    if (piVar4 == (int *)0x0) {
      std::string::string(asStack_1b4,"DirectionArrow");
      piVar4 = (int *)(**(code **)(*world::objectTemplateManager + 0x1c))
                                (world::objectTemplateManager,asStack_1b4);
      std::string::~string(asStack_1b4);
      if (piVar4 != (int *)0x0) {
        uVar5 = (**(code **)(*piVar4 + 0x2c))(piVar4);
        *(undefined4 *)(iVar3 + 0x2c4) = uVar5;
      }
      (**(code **)(**(int **)(iVar3 + 0x2c4) + 0xc))();
      (**(code **)(**(int **)(iVar3 + 0x2c4) + 0x24))(*(int **)(iVar3 + 0x2c4),0x40,0);
      if (*(int *)(iVar3 + 0x30) != 0) {
        puVar6 = (undefined8 *)
                 (**(code **)(*(int *)**(undefined4 **)(*(int *)(iVar3 + 0x38) + 8) + 0x38))();
        local_168 = *puVar6;
        local_160 = puVar6[1];
        local_158 = puVar6[2];
        local_150 = puVar6[3];
        local_148 = puVar6[4];
        local_140 = puVar6[5];
        local_138 = puVar6[6];
        local_130 = puVar6[7];
        pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_168,1);
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(pBVar7);
        pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_168,2);
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(pBVar7);
        pBVar8 = (BaseVector3 *)BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_168,2);
        pBVar9 = (BaseVector3 *)BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_168,1);
        pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_168,0);
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross(pBVar7,pBVar9,pBVar8);
        pBVar8 = (BaseVector3 *)BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_168,1);
        pBVar9 = (BaseVector3 *)BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_168,0);
        pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_168,2);
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross(pBVar7,pBVar9,pBVar8);
        (**(code **)(**(int **)(iVar3 + 0x2c4) + 0x3c))(*(int **)(iVar3 + 0x2c4),&local_168);
      }
    }
    else {
      (**(code **)(*piVar4 + 0x24))(piVar4,2,0);
    }
    iVar1 = *(int *)(iVar3 + 0x38);
    local_1c0 = 0.0;
    local_1bc = 0.0;
    local_1b8 = 0.0;
    for (; iVar1 != iVar3 + 0x34; iVar1 = *(int *)(iVar1 + 4)) {
      pfVar10 = (float *)(**(code **)(*(int *)**(undefined4 **)(iVar1 + 8) + 0x30))();
      local_1c0 = local_1c0 + *pfVar10;
      local_1bc = local_1bc + pfVar10[1];
      local_1b8 = local_1b8 + pfVar10[2];
    }
    puVar6 = (undefined8 *)
             (**(code **)(*(int *)**(undefined4 **)(*(int *)(iVar3 + 0x38) + 8) + 0x38))();
    local_1a8 = *puVar6;
    local_1a0 = puVar6[1];
    dVar15 = 1.0;
    local_198 = puVar6[2];
    local_190 = puVar6[3];
    local_68 = 0x43300000;
    local_188 = puVar6[4];
    local_180 = puVar6[5];
    dVar14 = 0.0;
    uStack_64 = *(undefined4 *)(iVar3 + 0x30);
    fVar2 = 1.0 / (float)((double)CONCAT44(0x43300000,uStack_64) - 4503599627370496.0);
    local_178 = CONCAT44(local_1c0 * fVar2,local_1bc * fVar2);
    local_170 = CONCAT44(local_1b8 * fVar2,(int)puVar6[7]);
    for (iVar1 = *(int *)(iVar3 + 0x38); iVar1 != iVar3 + 0x34; iVar1 = *(int *)(iVar1 + 4)) {
      piVar4 = (int *)**(uint **)(iVar1 + 8);
      local_168 = local_1a8;
      local_160 = local_1a0;
      local_158 = local_198;
      local_150 = local_190;
      local_148 = local_188;
      local_140 = local_180;
      local_138 = local_178;
      local_130 = local_170;
      puVar6 = (undefined8 *)(**(code **)(*piVar4 + 0x38))(piVar4);
      local_128 = *puVar6;
      local_120 = puVar6[1];
      local_118 = puVar6[2];
      local_110 = puVar6[3];
      local_108 = puVar6[4];
      local_100 = puVar6[5];
      local_f8 = puVar6[6];
      local_f0 = puVar6[7];
      BaseMatrix4<float>::BaseMatrix4(aBStack_a8,(BaseMatrix4 *)&local_168);
      BaseMatrix4<float>::setInverse((BaseMatrix4<float> *)&local_168,(BaseMatrix4 *)aBStack_a8);
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_158,0);
      dVar12 = (double)*pfVar10;
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_128,1);
      dVar13 = (double)(float)((double)*pfVar10 * dVar12);
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_168,0);
      dVar12 = (double)*pfVar10;
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_128,0);
      dVar13 = (double)(float)((double)*pfVar10 * dVar12 + dVar13);
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_148,0);
      dVar12 = (double)*pfVar10;
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_128,2);
      dVar12 = (double)(float)((double)*pfVar10 * dVar12 + dVar13);
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (aBStack_e8,0);
      *pfVar10 = (float)dVar12;
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_158,0);
      dVar12 = (double)*pfVar10;
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_118,1);
      dVar13 = (double)(float)((double)*pfVar10 * dVar12);
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_168,0);
      dVar12 = (double)*pfVar10;
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_118,0);
      dVar13 = (double)(float)((double)*pfVar10 * dVar12 + dVar13);
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_148,0);
      dVar12 = (double)*pfVar10;
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_118,2);
      dVar12 = (double)(float)((double)*pfVar10 * dVar12 + dVar13);
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (aBStack_d8,0);
      *pfVar10 = (float)dVar12;
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_158,0);
      dVar12 = (double)*pfVar10;
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_108,1);
      dVar13 = (double)(float)((double)*pfVar10 * dVar12);
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_168,0);
      dVar12 = (double)*pfVar10;
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_108,0);
      dVar13 = (double)(float)((double)*pfVar10 * dVar12 + dVar13);
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_148,0);
      dVar12 = (double)*pfVar10;
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_108,2);
      dVar12 = (double)(float)((double)*pfVar10 * dVar12 + dVar13);
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (aBStack_c8,0);
      *pfVar10 = (float)dVar12;
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_158,0);
      dVar12 = (double)*pfVar10;
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f8
                                    ,1);
      dVar13 = (double)(float)((double)*pfVar10 * dVar12);
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_168,0);
      dVar12 = (double)*pfVar10;
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f8
                                    ,0);
      dVar13 = (double)(float)((double)*pfVar10 * dVar12 + dVar13);
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_148,0);
      dVar12 = (double)*pfVar10;
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f8
                                    ,2);
      dVar12 = (double)(float)((double)*pfVar10 * dVar12 + dVar13);
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_138,0);
      dVar12 = (double)(float)((double)*pfVar10 + dVar12);
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (aBStack_b8,0);
      *pfVar10 = (float)dVar12;
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_158,1);
      dVar12 = (double)*pfVar10;
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_128,1);
      dVar13 = (double)(float)((double)*pfVar10 * dVar12);
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_168,1);
      dVar12 = (double)*pfVar10;
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_128,0);
      dVar13 = (double)(float)((double)*pfVar10 * dVar12 + dVar13);
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_148,1);
      dVar12 = (double)*pfVar10;
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_128,2);
      dVar12 = (double)(float)((double)*pfVar10 * dVar12 + dVar13);
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (aBStack_e8,1);
      *pfVar10 = (float)dVar12;
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_158,1);
      dVar12 = (double)*pfVar10;
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_118,1);
      dVar13 = (double)(float)((double)*pfVar10 * dVar12);
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_168,1);
      dVar12 = (double)*pfVar10;
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_118,0);
      dVar13 = (double)(float)((double)*pfVar10 * dVar12 + dVar13);
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_148,1);
      dVar12 = (double)*pfVar10;
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_118,2);
      dVar12 = (double)(float)((double)*pfVar10 * dVar12 + dVar13);
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (aBStack_d8,1);
      *pfVar10 = (float)dVar12;
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_158,1);
      dVar12 = (double)*pfVar10;
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_108,1);
      dVar13 = (double)(float)((double)*pfVar10 * dVar12);
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_168,1);
      dVar12 = (double)*pfVar10;
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_108,0);
      dVar13 = (double)(float)((double)*pfVar10 * dVar12 + dVar13);
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_148,1);
      dVar12 = (double)*pfVar10;
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_108,2);
      dVar12 = (double)(float)((double)*pfVar10 * dVar12 + dVar13);
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (aBStack_c8,1);
      *pfVar10 = (float)dVar12;
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_158,1);
      dVar12 = (double)*pfVar10;
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f8
                                    ,1);
      dVar13 = (double)(float)((double)*pfVar10 * dVar12);
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_168,1);
      dVar12 = (double)*pfVar10;
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f8
                                    ,0);
      dVar13 = (double)(float)((double)*pfVar10 * dVar12 + dVar13);
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_148,1);
      dVar12 = (double)*pfVar10;
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f8
                                    ,2);
      dVar12 = (double)(float)((double)*pfVar10 * dVar12 + dVar13);
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_138,1);
      dVar12 = (double)(float)((double)*pfVar10 + dVar12);
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (aBStack_b8,1);
      *pfVar10 = (float)dVar12;
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_158,2);
      dVar12 = (double)*pfVar10;
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_128,1);
      dVar13 = (double)(float)((double)*pfVar10 * dVar12);
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_168,2);
      dVar12 = (double)*pfVar10;
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_128,0);
      dVar13 = (double)(float)((double)*pfVar10 * dVar12 + dVar13);
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_148,2);
      dVar12 = (double)*pfVar10;
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_128,2);
      dVar12 = (double)(float)((double)*pfVar10 * dVar12 + dVar13);
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (aBStack_e8,2);
      *pfVar10 = (float)dVar12;
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_158,2);
      dVar12 = (double)*pfVar10;
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_118,1);
      dVar13 = (double)(float)((double)*pfVar10 * dVar12);
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_168,2);
      dVar12 = (double)*pfVar10;
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_118,0);
      dVar13 = (double)(float)((double)*pfVar10 * dVar12 + dVar13);
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_148,2);
      dVar12 = (double)*pfVar10;
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_118,2);
      dVar12 = (double)(float)((double)*pfVar10 * dVar12 + dVar13);
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (aBStack_d8,2);
      *pfVar10 = (float)dVar12;
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_158,2);
      dVar12 = (double)*pfVar10;
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_108,1);
      dVar13 = (double)(float)((double)*pfVar10 * dVar12);
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_168,2);
      dVar12 = (double)*pfVar10;
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_108,0);
      dVar13 = (double)(float)((double)*pfVar10 * dVar12 + dVar13);
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_148,2);
      dVar12 = (double)*pfVar10;
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_108,2);
      dVar12 = (double)(float)((double)*pfVar10 * dVar12 + dVar13);
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (aBStack_c8,2);
      *pfVar10 = (float)dVar12;
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_158,2);
      dVar12 = (double)*pfVar10;
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f8
                                    ,1);
      dVar13 = (double)(float)((double)*pfVar10 * dVar12);
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_168,2);
      dVar12 = (double)*pfVar10;
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f8
                                    ,0);
      dVar12 = (double)(float)((double)*pfVar10 * dVar12 + dVar13);
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_148,2);
      dVar13 = (double)*pfVar10;
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f8
                                    ,2);
      dVar12 = (double)(float)((double)*pfVar10 * dVar13 + dVar12);
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_138,2);
      dVar12 = (double)(float)((double)*pfVar10 + dVar12);
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (aBStack_b8,2);
      *pfVar10 = (float)dVar12;
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (aBStack_e8,3);
      *pfVar10 = (float)dVar14;
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (aBStack_d8,3);
      *pfVar10 = (float)dVar14;
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (aBStack_c8,3);
      *pfVar10 = (float)dVar14;
      pfVar10 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (aBStack_b8,3);
      *pfVar10 = (float)dVar15;
      if (ZEXT48(piVar4) != (uVar11 & 0xffffffff)) {
        (**(code **)(*piVar4 + 0x70))(piVar4,aBStack_e8);
      }
    }
    if ((uVar11 & 0xffffffff) != 0) {
      *(int *)(iVar3 + 0x2c8) = (int)uVar11;
    }
    (**(code **)(**(int **)(iVar3 + 0x2c4) + 0x3c))(*(int **)(iVar3 + 0x2c4),&local_1a8);
  }
  FUN_007a4518();
  return;
}


