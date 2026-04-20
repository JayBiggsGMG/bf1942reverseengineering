/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Camera::getTransformation
 * Entry: 001643e0
 * Naming: semantic
 */


/* dice::ref2::world::Camera::getTransformation(float, dice::ref2::Mat4&) */

undefined8 dice::ref2::world::Camera::getTransformation(float param_1,Mat4 *param_2)

{
  Mat4 MVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  bool bVar6;
  longlong lVar7;
  int *piVar8;
  int iVar9;
  float *pfVar10;
  int *piVar11;
  BFSoldier *pBVar12;
  int iVar13;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *pBVar14;
  float *pfVar15;
  BaseMatrix4<float> *pBVar16;
  BaseVector3 *pBVar17;
  BaseVector3 *pBVar18;
  float *pfVar19;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar20;
  BaseVector3 *pBVar21;
  BaseVector3 *pBVar22;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *in_r5;
  BFSoldier *this;
  undefined8 uVar23;
  double dVar24;
  double dVar25;
  undefined8 uVar26;
  double dVar27;
  double dVar28;
  undefined1 auStack_220 [4];
  undefined4 local_21c;
  Mat4 *local_218;
  float local_214;
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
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
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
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
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_e8 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_dc [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_d0 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_c4 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_b8 [16];
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  
  dVar27 = (double)param_1;
  lVar7 = (longlong)(int)param_2;
  piVar8 = (int *)getRootParent((ICompositeObject *)param_2);
  iVar9 = (**(code **)(*piVar8 + 0x38))();
  pfVar10 = (float *)(**(code **)(*(int *)param_2 + 0x38))(lVar7);
  dVar25 = (double)(**(code **)(*piVar8 + 0x40))(piVar8);
  piVar11 = (int *)0x0;
  dVar25 = (double)(float)(dVar25 * 1.2000000476837158);
  if (dVar27 == 0.0) {
    uVar23 = *(undefined8 *)(param_2 + 0x1ac);
    *(undefined8 *)in_r5 = *(undefined8 *)(param_2 + 0x1a4);
    *(undefined8 *)(in_r5 + 8) = uVar23;
    uVar23 = *(undefined8 *)(param_2 + 0x1bc);
    *(undefined8 *)(in_r5 + 0x10) = *(undefined8 *)(param_2 + 0x1b4);
    *(undefined8 *)(in_r5 + 0x18) = uVar23;
    uVar23 = *(undefined8 *)(param_2 + 0x1cc);
    *(undefined8 *)(in_r5 + 0x20) = *(undefined8 *)(param_2 + 0x1c4);
    *(undefined8 *)(in_r5 + 0x28) = uVar23;
    uVar23 = *(undefined8 *)(param_2 + 0x1dc);
    *(undefined8 *)(in_r5 + 0x30) = *(undefined8 *)(param_2 + 0x1d4);
    *(undefined8 *)(in_r5 + 0x38) = uVar23;
    *(float *)in_r5 = *(float *)in_r5 + *pfVar10;
    *(float *)(in_r5 + 4) = *(float *)(in_r5 + 4) + pfVar10[1];
    *(float *)(in_r5 + 8) = *(float *)(in_r5 + 8) + pfVar10[2];
    *(float *)(in_r5 + 0xc) = *(float *)(in_r5 + 0xc) + pfVar10[3];
    *(float *)(in_r5 + 0x10) = *(float *)(in_r5 + 0x10) + pfVar10[4];
    *(float *)(in_r5 + 0x14) = *(float *)(in_r5 + 0x14) + pfVar10[5];
    *(float *)(in_r5 + 0x18) = *(float *)(in_r5 + 0x18) + pfVar10[6];
    *(float *)(in_r5 + 0x1c) = *(float *)(in_r5 + 0x1c) + pfVar10[7];
    *(float *)(in_r5 + 0x20) = *(float *)(in_r5 + 0x20) + pfVar10[8];
    *(float *)(in_r5 + 0x24) = *(float *)(in_r5 + 0x24) + pfVar10[9];
    *(float *)(in_r5 + 0x28) = *(float *)(in_r5 + 0x28) + pfVar10[10];
    *(float *)(in_r5 + 0x2c) = *(float *)(in_r5 + 0x2c) + pfVar10[0xb];
    *(float *)(in_r5 + 0x30) = *(float *)(in_r5 + 0x30) + pfVar10[0xc];
    *(float *)(in_r5 + 0x34) = *(float *)(in_r5 + 0x34) + pfVar10[0xd];
    *(float *)(in_r5 + 0x38) = *(float *)(in_r5 + 0x38) + pfVar10[0xe];
    *(float *)(in_r5 + 0x3c) = *(float *)(in_r5 + 0x3c) + pfVar10[0xf];
    goto LAB_00166ba4;
  }
  local_214 = 0.0;
  local_210 = 0.0;
  DAT_0099da98 = (float)((double)DAT_0099da98 + dVar27);
  local_20c = 0.0;
  iVar13 = *(int *)(param_2 + 0x154);
  if (iVar13 == 3) {
    this = (BFSoldier *)0x0;
    iVar9 = (**(code **)(**(int **)(*(int *)(param_2 + 0x50) + 0x4c) + 0xc))();
    if (iVar9 == 0x9493) {
      this = *(BFSoldier **)(param_2 + 0x50);
    }
    else {
      piVar8 = *(int **)(param_2 + 0x50);
      if (piVar8 == (int *)0x0) {
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = (int *)(**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c378);
      }
      while (piVar8 != (int *)0x0) {
        piVar11 = (int *)(**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c4c5);
        if (piVar11 != (int *)0x0) goto LAB_001646dc;
        piVar8 = (int *)piVar8[0x14];
        if (piVar8 == (int *)0x0) {
          piVar8 = (int *)0x0;
        }
        else {
          piVar8 = (int *)(**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c378);
        }
      }
      piVar11 = (int *)0x0;
LAB_001646dc:
      if (((piVar11 != (int *)0x0) &&
          (pBVar12 = (BFSoldier *)(**(code **)(*piVar11 + 0x10))(), pBVar12 != (BFSoldier *)0x0)) &&
         (iVar9 = (**(code **)(**(int **)(pBVar12 + 0x4c) + 0xc))(), iVar9 == 0x9493)) {
        this = pBVar12;
      }
    }
    iVar9 = *(int *)(param_2 + 0x4c);
    if (this == (BFSoldier *)0x0) {
      pBVar16 = (BaseMatrix4<float> *)BaseMatrix4<float>::getIdentity();
      pBVar21 = (BaseVector3 *)BaseMatrix4<float>::operator[](pBVar16,3);
      pBVar22 = (BaseVector3 *)BaseMatrix4<float>::operator[](pBVar16,2);
      pBVar17 = (BaseVector3 *)BaseMatrix4<float>::operator[](pBVar16,1);
      pBVar18 = (BaseVector3 *)BaseMatrix4<float>::operator[](pBVar16,0);
      BaseMatrix4<float>::set((BaseMatrix4<float> *)&local_a8,pBVar18,pBVar17,pBVar22,pBVar21);
      if (param_2[0x270] != (Mat4)0x0) {
        local_78 = CONCAT44(local_78._0_4_ + *(float *)(iVar9 + 0x204),
                            local_78._4_4_ + *(float *)(iVar9 + 0x208));
        local_70 = CONCAT44(local_70._0_4_ + *(float *)(iVar9 + 0x20c),local_70._4_4_);
      }
      pBVar14 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                (**(code **)(*(int *)param_2 + 0x38))(lVar7);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x10,0);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_a8
                                    ,1);
      dVar25 = (double)(float)((double)*pfVar15 * dVar27);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar14,0);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_a8
                                    ,0);
      dVar25 = (double)(float)((double)*pfVar15 * dVar27 + dVar25);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x20,0);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_a8
                                    ,2);
      dVar27 = (double)(float)((double)*pfVar15 * dVar27 + dVar25);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](in_r5,0);
      *pfVar15 = (float)dVar27;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x10,0);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_98
                                    ,1);
      dVar25 = (double)(float)((double)*pfVar15 * dVar27);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar14,0);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_98
                                    ,0);
      dVar25 = (double)(float)((double)*pfVar15 * dVar27 + dVar25);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x20,0);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_98
                                    ,2);
      dVar27 = (double)(float)((double)*pfVar15 * dVar27 + dVar25);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (in_r5 + 0x10,0);
      *pfVar15 = (float)dVar27;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x10,0);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_88
                                    ,1);
      dVar25 = (double)(float)((double)*pfVar15 * dVar27);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar14,0);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_88
                                    ,0);
      dVar25 = (double)(float)((double)*pfVar15 * dVar27 + dVar25);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x20,0);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_88
                                    ,2);
      dVar27 = (double)(float)((double)*pfVar15 * dVar27 + dVar25);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (in_r5 + 0x20,0);
      *pfVar15 = (float)dVar27;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x10,0);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_78
                                    ,1);
      dVar25 = (double)(float)((double)*pfVar15 * dVar27);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar14,0);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_78
                                    ,0);
      dVar25 = (double)(float)((double)*pfVar15 * dVar27 + dVar25);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x20,0);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_78
                                    ,2);
      dVar27 = (double)(float)((double)*pfVar15 * dVar27 + dVar25);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x30,0);
      dVar27 = (double)(float)((double)*pfVar15 + dVar27);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (in_r5 + 0x30,0);
      *pfVar15 = (float)dVar27;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x10,1);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_a8
                                    ,1);
      dVar25 = (double)(float)((double)*pfVar15 * dVar27);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar14,1);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_a8
                                    ,0);
      dVar25 = (double)(float)((double)*pfVar15 * dVar27 + dVar25);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x20,1);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_a8
                                    ,2);
      dVar27 = (double)(float)((double)*pfVar15 * dVar27 + dVar25);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](in_r5,1);
      *pfVar15 = (float)dVar27;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x10,1);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_98
                                    ,1);
      dVar25 = (double)(float)((double)*pfVar15 * dVar27);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar14,1);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_98
                                    ,0);
      dVar25 = (double)(float)((double)*pfVar15 * dVar27 + dVar25);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x20,1);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_98
                                    ,2);
      dVar27 = (double)(float)((double)*pfVar15 * dVar27 + dVar25);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (in_r5 + 0x10,1);
      *pfVar15 = (float)dVar27;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x10,1);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_88
                                    ,1);
      dVar25 = (double)(float)((double)*pfVar15 * dVar27);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar14,1);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_88
                                    ,0);
      dVar25 = (double)(float)((double)*pfVar15 * dVar27 + dVar25);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x20,1);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_88
                                    ,2);
      dVar27 = (double)(float)((double)*pfVar15 * dVar27 + dVar25);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (in_r5 + 0x20,1);
      *pfVar15 = (float)dVar27;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x10,1);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_78
                                    ,1);
      dVar25 = (double)(float)((double)*pfVar15 * dVar27);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar14,1);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_78
                                    ,0);
      dVar25 = (double)(float)((double)*pfVar15 * dVar27 + dVar25);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x20,1);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_78
                                    ,2);
      dVar27 = (double)(float)((double)*pfVar15 * dVar27 + dVar25);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x30,1);
      dVar27 = (double)(float)((double)*pfVar15 + dVar27);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (in_r5 + 0x30,1);
      *pfVar15 = (float)dVar27;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x10,2);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_a8
                                    ,1);
      dVar25 = (double)(float)((double)*pfVar15 * dVar27);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar14,2);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_a8
                                    ,0);
      dVar25 = (double)(float)((double)*pfVar15 * dVar27 + dVar25);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x20,2);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_a8
                                    ,2);
      dVar27 = (double)(float)((double)*pfVar15 * dVar27 + dVar25);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](in_r5,2);
      *pfVar15 = (float)dVar27;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x10,2);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_98
                                    ,1);
      dVar25 = (double)(float)((double)*pfVar15 * dVar27);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar14,2);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_98
                                    ,0);
      dVar25 = (double)(float)((double)*pfVar15 * dVar27 + dVar25);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x20,2);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_98
                                    ,2);
      dVar27 = (double)(float)((double)*pfVar15 * dVar27 + dVar25);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (in_r5 + 0x10,2);
      *pfVar15 = (float)dVar27;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x10,2);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_88
                                    ,1);
      dVar25 = (double)(float)((double)*pfVar15 * dVar27);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar14,2);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_88
                                    ,0);
      dVar25 = (double)(float)((double)*pfVar15 * dVar27 + dVar25);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x20,2);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_88
                                    ,2);
      dVar27 = (double)(float)((double)*pfVar15 * dVar27 + dVar25);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (in_r5 + 0x20,2);
      *pfVar15 = (float)dVar27;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x10,2);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_78
                                    ,1);
      dVar25 = (double)(float)((double)*pfVar15 * dVar27);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar14,2);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_78
                                    ,0);
      dVar25 = (double)(float)((double)*pfVar15 * dVar27 + dVar25);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x20,2);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_78
                                    ,2);
      dVar27 = (double)(float)((double)*pfVar15 * dVar27 + dVar25);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x30,2);
      dVar27 = (double)(float)((double)*pfVar15 + dVar27);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (in_r5 + 0x30,2);
      *pfVar15 = (float)dVar27;
      dVar27 = 0.0;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](in_r5,3);
      *pfVar15 = (float)dVar27;
      dVar27 = 0.0;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (in_r5 + 0x10,3);
      *pfVar15 = (float)dVar27;
      dVar27 = 0.0;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (in_r5 + 0x20,3);
      *pfVar15 = (float)dVar27;
      dVar27 = 1.0;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (in_r5 + 0x30,3);
      *pfVar15 = (float)dVar27;
    }
    else {
      if (piVar11 != (int *)0x0) {
        iVar13 = (**(code **)(*piVar11 + 0xa0))(piVar11);
        if (iVar13 == -1) {
          if ((*(uint *)(this + 4) & 1) != 0) {
            BFSoldier::updateCameraShake(this,(float)dVar27);
          }
        }
        else {
          uVar23 = (**(code **)(*piVar11 + 0xa0))(piVar11);
          BFSoldier::triggerCameraShake(0,0,this,uVar23);
          BFSoldier::updateCameraShake(this,(float)dVar27);
          BFSoldier::triggerCameraShake(0,0,this,0xffffffffffffffff);
        }
      }
      local_a8 = *(undefined8 *)(this + 0x524);
      local_a0 = *(undefined8 *)(this + 0x52c);
      local_98 = *(undefined8 *)(this + 0x534);
      local_90 = *(undefined8 *)(this + 0x53c);
      local_88 = *(undefined8 *)(this + 0x544);
      local_80 = *(undefined8 *)(this + 0x54c);
      uVar26 = *(undefined8 *)(this + 0x554);
      uVar23 = *(undefined8 *)(this + 0x55c);
      local_78 = uVar26;
      local_70 = uVar23;
      if (param_2[0x270] != (Mat4)0x0) {
        local_78._0_4_ = (float)((ulonglong)uVar26 >> 0x20);
        local_78._4_4_ = (float)uVar26;
        local_70._0_4_ = (float)((ulonglong)uVar23 >> 0x20);
        local_78 = CONCAT44(local_78._0_4_ + *(float *)(iVar9 + 0x204),
                            local_78._4_4_ + *(float *)(iVar9 + 0x208));
        local_70._4_4_ = (undefined4)uVar23;
        local_70 = CONCAT44(local_70._0_4_ + *(float *)(iVar9 + 0x20c),local_70._4_4_);
      }
      pBVar14 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                (**(code **)(*(int *)param_2 + 0x38))(lVar7);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x10,0);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_a8
                                    ,1);
      dVar25 = (double)(float)((double)*pfVar15 * dVar27);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar14,0);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_a8
                                    ,0);
      dVar25 = (double)(float)((double)*pfVar15 * dVar27 + dVar25);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x20,0);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_a8
                                    ,2);
      dVar27 = (double)(float)((double)*pfVar15 * dVar27 + dVar25);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](in_r5,0);
      *pfVar15 = (float)dVar27;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x10,0);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_98
                                    ,1);
      dVar25 = (double)(float)((double)*pfVar15 * dVar27);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar14,0);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_98
                                    ,0);
      dVar25 = (double)(float)((double)*pfVar15 * dVar27 + dVar25);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x20,0);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_98
                                    ,2);
      dVar27 = (double)(float)((double)*pfVar15 * dVar27 + dVar25);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (in_r5 + 0x10,0);
      *pfVar15 = (float)dVar27;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x10,0);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_88
                                    ,1);
      dVar25 = (double)(float)((double)*pfVar15 * dVar27);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar14,0);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_88
                                    ,0);
      dVar25 = (double)(float)((double)*pfVar15 * dVar27 + dVar25);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x20,0);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_88
                                    ,2);
      dVar27 = (double)(float)((double)*pfVar15 * dVar27 + dVar25);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (in_r5 + 0x20,0);
      *pfVar15 = (float)dVar27;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x10,0);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_78
                                    ,1);
      dVar25 = (double)(float)((double)*pfVar15 * dVar27);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar14,0);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_78
                                    ,0);
      dVar25 = (double)(float)((double)*pfVar15 * dVar27 + dVar25);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x20,0);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_78
                                    ,2);
      dVar27 = (double)(float)((double)*pfVar15 * dVar27 + dVar25);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x30,0);
      dVar27 = (double)(float)((double)*pfVar15 + dVar27);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (in_r5 + 0x30,0);
      *pfVar15 = (float)dVar27;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x10,1);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_a8
                                    ,1);
      dVar25 = (double)(float)((double)*pfVar15 * dVar27);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar14,1);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_a8
                                    ,0);
      dVar25 = (double)(float)((double)*pfVar15 * dVar27 + dVar25);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x20,1);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_a8
                                    ,2);
      dVar27 = (double)(float)((double)*pfVar15 * dVar27 + dVar25);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](in_r5,1);
      *pfVar15 = (float)dVar27;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x10,1);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_98
                                    ,1);
      dVar25 = (double)(float)((double)*pfVar15 * dVar27);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar14,1);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_98
                                    ,0);
      dVar25 = (double)(float)((double)*pfVar15 * dVar27 + dVar25);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x20,1);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_98
                                    ,2);
      dVar27 = (double)(float)((double)*pfVar15 * dVar27 + dVar25);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (in_r5 + 0x10,1);
      *pfVar15 = (float)dVar27;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x10,1);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_88
                                    ,1);
      dVar25 = (double)(float)((double)*pfVar15 * dVar27);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar14,1);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_88
                                    ,0);
      dVar25 = (double)(float)((double)*pfVar15 * dVar27 + dVar25);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x20,1);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_88
                                    ,2);
      dVar27 = (double)(float)((double)*pfVar15 * dVar27 + dVar25);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (in_r5 + 0x20,1);
      *pfVar15 = (float)dVar27;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x10,1);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_78
                                    ,1);
      dVar25 = (double)(float)((double)*pfVar15 * dVar27);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar14,1);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_78
                                    ,0);
      dVar25 = (double)(float)((double)*pfVar15 * dVar27 + dVar25);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x20,1);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_78
                                    ,2);
      dVar27 = (double)(float)((double)*pfVar15 * dVar27 + dVar25);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x30,1);
      dVar27 = (double)(float)((double)*pfVar15 + dVar27);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (in_r5 + 0x30,1);
      *pfVar15 = (float)dVar27;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x10,2);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_a8
                                    ,1);
      dVar25 = (double)(float)((double)*pfVar15 * dVar27);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar14,2);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_a8
                                    ,0);
      dVar25 = (double)(float)((double)*pfVar15 * dVar27 + dVar25);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x20,2);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_a8
                                    ,2);
      dVar27 = (double)(float)((double)*pfVar15 * dVar27 + dVar25);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](in_r5,2);
      *pfVar15 = (float)dVar27;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x10,2);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_98
                                    ,1);
      dVar25 = (double)(float)((double)*pfVar15 * dVar27);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar14,2);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_98
                                    ,0);
      dVar25 = (double)(float)((double)*pfVar15 * dVar27 + dVar25);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x20,2);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_98
                                    ,2);
      dVar27 = (double)(float)((double)*pfVar15 * dVar27 + dVar25);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (in_r5 + 0x10,2);
      *pfVar15 = (float)dVar27;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x10,2);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_88
                                    ,1);
      dVar25 = (double)(float)((double)*pfVar15 * dVar27);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar14,2);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_88
                                    ,0);
      dVar25 = (double)(float)((double)*pfVar15 * dVar27 + dVar25);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x20,2);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_88
                                    ,2);
      dVar27 = (double)(float)((double)*pfVar15 * dVar27 + dVar25);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (in_r5 + 0x20,2);
      *pfVar15 = (float)dVar27;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x10,2);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_78
                                    ,1);
      dVar25 = (double)(float)((double)*pfVar15 * dVar27);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar14,2);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_78
                                    ,0);
      dVar25 = (double)(float)((double)*pfVar15 * dVar27 + dVar25);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x20,2);
      dVar27 = (double)*pfVar15;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_78
                                    ,2);
      dVar27 = (double)(float)((double)*pfVar15 * dVar27 + dVar25);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar14 + 0x30,2);
      dVar27 = (double)(float)((double)*pfVar15 + dVar27);
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (in_r5 + 0x30,2);
      *pfVar15 = (float)dVar27;
      dVar27 = 0.0;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](in_r5,3);
      *pfVar15 = (float)dVar27;
      dVar27 = 0.0;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (in_r5 + 0x10,3);
      *pfVar15 = (float)dVar27;
      dVar27 = 0.0;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (in_r5 + 0x20,3);
      *pfVar15 = (float)dVar27;
      dVar27 = 1.0;
      pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (in_r5 + 0x30,3);
      *pfVar15 = (float)dVar27;
    }
  }
  else {
    MVar1 = param_2[0x1e4];
    if ((MVar1 == (Mat4)0x0) || (iVar13 != 0xc)) {
      if ((MVar1 == (Mat4)0x0) || (iVar13 != 0xd)) {
        if (((*(int *)(param_2 + 0x50) == 0) || (MVar1 == (Mat4)0x0)) || (iVar13 != 0xe)) {
          if (iVar13 == 0x11) {
            if (*(int *)(param_2 + 0x268) != -1) {
              piVar8 = (int *)(**(code **)(*objectManager + 0x20))();
              if (piVar8 == (int *)0x0) {
                *(undefined4 *)(param_2 + 0x268) = 0xffffffff;
                pBVar16 = (BaseMatrix4<float> *)BaseMatrix4<float>::getIdentity();
                pBVar21 = (BaseVector3 *)BaseMatrix4<float>::operator[](pBVar16,3);
                pBVar22 = (BaseVector3 *)BaseMatrix4<float>::operator[](pBVar16,2);
                pBVar17 = (BaseVector3 *)BaseMatrix4<float>::operator[](pBVar16,1);
                pBVar18 = (BaseVector3 *)BaseMatrix4<float>::operator[](pBVar16,0);
                BaseMatrix4<float>::set
                          ((BaseMatrix4<float> *)(param_2 + 0x220),pBVar18,pBVar17,pBVar22,pBVar21);
                (**(code **)(*rend::renderView + 0x14))((double)*(float *)(param_2 + 0x26c));
                (**(code **)(*(int *)param_2 + 0x11c))(lVar7);
                uVar23 = (**(code **)(*(int *)param_2 + 0xfc))(dVar27,lVar7);
                return uVar23;
              }
              pfVar15 = (float *)(**(code **)(*(int *)param_2 + 0x30))(lVar7);
              pfVar19 = (float *)(**(code **)(*piVar8 + 0x30))(piVar8);
              bVar6 = false;
              if (((*pfVar19 == *pfVar15) && (pfVar19[1] == pfVar15[1])) &&
                 (pfVar19[2] == pfVar15[2])) {
                bVar6 = true;
              }
              if (!bVar6) {
                *(undefined4 *)(param_2 + 0x268) = 0xffffffff;
                pBVar16 = (BaseMatrix4<float> *)BaseMatrix4<float>::getIdentity();
                pBVar21 = (BaseVector3 *)BaseMatrix4<float>::operator[](pBVar16,3);
                pBVar22 = (BaseVector3 *)BaseMatrix4<float>::operator[](pBVar16,2);
                pBVar17 = (BaseVector3 *)BaseMatrix4<float>::operator[](pBVar16,1);
                pBVar18 = (BaseVector3 *)BaseMatrix4<float>::operator[](pBVar16,0);
                BaseMatrix4<float>::set
                          ((BaseMatrix4<float> *)(param_2 + 0x220),pBVar18,pBVar17,pBVar22,pBVar21);
                (**(code **)(*rend::renderView + 0x14))((double)*(float *)(param_2 + 0x26c));
                (**(code **)(*(int *)param_2 + 0x11c))(lVar7);
                uVar23 = (**(code **)(*(int *)param_2 + 0xfc))(dVar27,lVar7);
                return uVar23;
              }
            }
            if (param_2 == (Mat4 *)0x0) {
              piVar8 = (int *)0x0;
            }
            else {
              piVar8 = (int *)(**(code **)(*(int *)param_2 + 8))(lVar7,&DAT_0000c378);
            }
            while (piVar8 != (int *)0x0) {
              iVar9 = (**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c4c5);
              if (iVar9 != 0) goto LAB_00166114;
              piVar8 = (int *)piVar8[0x14];
              if (piVar8 == (int *)0x0) {
                piVar8 = (int *)0x0;
              }
              else {
                piVar8 = (int *)(**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c378);
              }
            }
            iVar9 = 0;
LAB_00166114:
            if (iVar9 != 0) {
              piVar8 = (int *)(**(code **)(*objectManager + 0x20))
                                        (objectManager,*(undefined4 *)(param_2 + 0x264));
              if (piVar8 == (int *)0x0) {
                local_1c0 = *(float *)(param_2 + 0x250) + *(float *)(param_2 + 0x240) * 20.0;
                local_1bc = *(float *)(param_2 + 0x254) + *(float *)(param_2 + 0x244) * 20.0;
                local_1b8 = *(float *)(param_2 + 600) + *(float *)(param_2 + 0x248) * 20.0;
                *(float *)(param_2 + 0x1fc) =
                     *(float *)(param_2 + 0x1fc) + (local_1c0 - *(float *)(param_2 + 0x1fc)) * 0.1;
                *(float *)(param_2 + 0x200) =
                     *(float *)(param_2 + 0x200) + (local_1bc - *(float *)(param_2 + 0x200)) * 0.1;
                *(float *)(param_2 + 0x204) =
                     *(float *)(param_2 + 0x204) + (local_1b8 - *(float *)(param_2 + 0x204)) * 0.1;
                local_124 = local_1c0;
                local_120 = local_1bc;
                local_11c = local_1b8;
              }
              else {
                pfVar15 = (float *)(**(code **)(*piVar8 + 0x30))();
                fVar2 = pfVar15[1];
                fVar3 = pfVar15[2];
                *(float *)(param_2 + 0x1fc) =
                     *(float *)(param_2 + 0x1fc) + (*pfVar15 - *(float *)(param_2 + 0x1fc)) * 0.1;
                *(float *)(param_2 + 0x200) =
                     *(float *)(param_2 + 0x200) + (fVar2 - *(float *)(param_2 + 0x200)) * 0.1;
                *(float *)(param_2 + 0x204) =
                     *(float *)(param_2 + 0x204) + (fVar3 - *(float *)(param_2 + 0x204)) * 0.1;
              }
              pBVar21 = (BaseVector3 *)(param_2 + 0x230);
              BaseMatrix4<float>::setIdentity((BaseMatrix4<float> *)in_r5);
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator-
                        (aBStack_d0,(BaseVector3 *)(param_2 + 0x1fc));
              pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                        BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,2);
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                        (pBVar20,(BaseVector3 *)aBStack_d0);
              pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                        BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,2);
              dVar27 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::getMagnitude
                                         (pBVar20);
              if (1.1920928955078125e-07 <= dVar27) {
                pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                          BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,2);
                BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*=
                          (pBVar20,(float)(1.0 / dVar27));
                pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                          BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,2);
                dVar27 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                                           (pBVar20,pBVar21);
                dVar27 = (double)abs((float)(dVar27 - 1.0));
                if (1.1920928955078125e-07 <= dVar27) {
                  pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                            BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,2);
                  dVar27 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                                             (pBVar20,pBVar21);
                  dVar27 = (double)abs((float)(dVar27 + 1.0));
                  if (1.1920928955078125e-07 <= dVar27) {
                    pBVar22 = (BaseVector3 *)
                              BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,2);
                    pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,0);
                    BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                              (pBVar20,pBVar21,pBVar22);
                    pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,0);
                    BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(pBVar20);
                    pBVar21 = (BaseVector3 *)
                              BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,0);
                    pBVar22 = (BaseVector3 *)
                              BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,2);
                    pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,1);
                    BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                              (pBVar20,pBVar22,pBVar21);
                    pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,1);
                    BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(pBVar20);
                    pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,3);
                    BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                              (pBVar20,(BaseVector3 *)(param_2 + 0x250));
                  }
                }
              }
              else {
                BaseMatrix4<float>::setIdentity((BaseMatrix4<float> *)in_r5);
              }
            }
          }
          else {
            if (param_2 == (Mat4 *)0x0) {
              piVar8 = (int *)0x0;
            }
            else {
              piVar8 = (int *)(**(code **)(*(int *)param_2 + 8))(lVar7,&DAT_0000c378);
            }
            while (piVar8 != (int *)0x0) {
              iVar9 = (**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c4c5);
              if (iVar9 != 0) goto LAB_00166478;
              piVar8 = (int *)piVar8[0x14];
              if (piVar8 == (int *)0x0) {
                piVar8 = (int *)0x0;
              }
              else {
                piVar8 = (int *)(**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c378);
              }
            }
            iVar9 = 0;
LAB_00166478:
            if (iVar9 != 0) {
              piVar8 = (int *)(**(code **)(*objectManager + 0x20))
                                        (objectManager,*(undefined4 *)(param_2 + 0x264));
              pfVar15 = (float *)(**(code **)(*(int *)param_2 + 0x30))(lVar7);
              fVar2 = pfVar15[2];
              fVar3 = pfVar15[1];
              *(float *)(param_2 + 0x1fc) =
                   *(float *)(param_2 + 0x1fc) + (*pfVar15 - *(float *)(param_2 + 0x208));
              *(float *)(param_2 + 0x200) =
                   *(float *)(param_2 + 0x200) + (fVar3 - *(float *)(param_2 + 0x20c));
              *(float *)(param_2 + 0x204) =
                   *(float *)(param_2 + 0x204) + (fVar2 - *(float *)(param_2 + 0x210));
              if (piVar8 == (int *)0x0) {
LAB_001665f4:
                pfVar15 = (float *)(**(code **)(*(int *)param_2 + 0x30))(lVar7);
                local_1b0 = *(float *)(param_2 + 0x200) - pfVar15[1];
                local_1b4 = *(float *)(param_2 + 0x1fc) - *pfVar15;
                local_1ac = *(float *)(param_2 + 0x204) - pfVar15[2];
                dVar25 = (double)(local_1ac * local_1ac +
                                 local_1b4 * local_1b4 + local_1b0 * local_1b0);
                local_10c = local_1b4;
                local_108 = local_1b0;
                local_104 = local_1ac;
                dVar27 = (double)_fabs((double)(float)(dVar25 - 1.0));
                if (1.1920929e-07 <= (float)dVar27) {
                  dVar27 = (double)_fabs(dVar25);
                  if (1.1920929e-07 <= (float)dVar27) {
                    dVar27 = (double)_sqrt(dVar25);
                    fVar2 = 1.0 / (float)dVar27;
                    local_1b4 = local_1b4 * fVar2;
                    local_1b0 = local_1b0 * fVar2;
                    local_1ac = local_1ac * fVar2;
                  }
                  else {
                    local_1b4 = 0.0;
                    local_1b0 = 0.0;
                    local_1ac = 0.0;
                  }
                }
                iVar9 = (**(code **)(**(int **)(param_2 + 0x50) + 0x38))();
                dVar27 = (double)_fabs((double)(*(float *)(iVar9 + 0x28) * local_1ac +
                                               *(float *)(iVar9 + 0x20) * local_1b4 +
                                               *(float *)(iVar9 + 0x24) * local_1b0));
                if ((float)dVar27 <= 0.9) {
                  iVar9 = (**(code **)(**(int **)(param_2 + 0x50) + 0x38))();
                  dVar27 = (double)(*(float *)(iVar9 + 0x28) * 20.0);
                  dVar25 = (double)(*(float *)(iVar9 + 0x24) * 20.0);
                  dVar28 = (double)(*(float *)(iVar9 + 0x20) * 20.0);
                  pfVar15 = (float *)(**(code **)(*(int *)param_2 + 0x30))(lVar7);
                  local_1a8 = (float)((double)*pfVar15 + dVar28);
                  local_1a4 = (float)((double)pfVar15[1] + dVar25);
                  local_1a0 = (float)((double)pfVar15[2] + dVar27);
                  *(float *)(param_2 + 0x1fc) =
                       *(float *)(param_2 + 0x1fc) + (local_1a8 - *(float *)(param_2 + 0x1fc)) * 0.1
                  ;
                  *(float *)(param_2 + 0x200) =
                       *(float *)(param_2 + 0x200) + (local_1a4 - *(float *)(param_2 + 0x200)) * 0.1
                  ;
                  *(float *)(param_2 + 0x204) =
                       *(float *)(param_2 + 0x204) + (local_1a0 - *(float *)(param_2 + 0x204)) * 0.1
                  ;
                  local_100 = local_1a8;
                  local_fc = local_1a4;
                  local_f8 = local_1a0;
                }
                else {
                  iVar9 = (**(code **)(**(int **)(param_2 + 0x50) + 0x38))();
                  dVar27 = (double)(*(float *)(iVar9 + 0x28) * 20.0);
                  dVar25 = (double)(*(float *)(iVar9 + 0x24) * 20.0);
                  dVar28 = (double)(*(float *)(iVar9 + 0x20) * 20.0);
                  pfVar15 = (float *)(**(code **)(*(int *)param_2 + 0x30))(lVar7);
                  fVar2 = pfVar15[1];
                  fVar3 = pfVar15[2];
                  *(float *)(param_2 + 0x1fc) = (float)((double)*pfVar15 + dVar28);
                  *(float *)(param_2 + 0x200) = (float)((double)fVar2 + dVar25);
                  *(float *)(param_2 + 0x204) = (float)((double)fVar3 + dVar27);
                }
              }
              else {
                pfVar15 = (float *)(**(code **)(*(int *)param_2 + 0x30))(lVar7);
                pfVar19 = (float *)(**(code **)(*piVar8 + 0x30))(piVar8);
                local_114 = pfVar19[1] - pfVar15[1];
                local_118 = *pfVar19 - *pfVar15;
                local_110 = pfVar19[2] - pfVar15[2];
                dVar27 = (double)_sqrt((double)(local_110 * local_110 +
                                               local_118 * local_118 + local_114 * local_114));
                if ((float)dVar27 <= 2.0) goto LAB_001665f4;
                pfVar15 = (float *)(**(code **)(*piVar8 + 0x30))(piVar8);
                fVar2 = pfVar15[1];
                fVar3 = pfVar15[2];
                *(float *)(param_2 + 0x1fc) =
                     *(float *)(param_2 + 0x1fc) + (*pfVar15 - *(float *)(param_2 + 0x1fc)) * 0.2;
                *(float *)(param_2 + 0x200) =
                     *(float *)(param_2 + 0x200) + (fVar2 - *(float *)(param_2 + 0x200)) * 0.2;
                *(float *)(param_2 + 0x204) =
                     *(float *)(param_2 + 0x204) + (fVar3 - *(float *)(param_2 + 0x204)) * 0.2;
              }
              iVar9 = (**(code **)(**(int **)(param_2 + 0x50) + 0x38))();
              pBVar22 = (BaseVector3 *)(iVar9 + 0x10);
              pBVar21 = (BaseVector3 *)(**(code **)(*(int *)param_2 + 0x30))(lVar7);
              BaseMatrix4<float>::setIdentity((BaseMatrix4<float> *)in_r5);
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator-
                        (aBStack_c4,(BaseVector3 *)(param_2 + 0x1fc));
              pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                        BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,2);
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                        (pBVar20,(BaseVector3 *)aBStack_c4);
              pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                        BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,2);
              dVar27 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::getMagnitude
                                         (pBVar20);
              if (1.1920928955078125e-07 <= dVar27) {
                pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                          BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,2);
                BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*=
                          (pBVar20,(float)(1.0 / dVar27));
                pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                          BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,2);
                dVar27 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                                           (pBVar20,pBVar22);
                dVar27 = (double)abs((float)(dVar27 - 1.0));
                if (1.1920928955078125e-07 <= dVar27) {
                  pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                            BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,2);
                  dVar27 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                                             (pBVar20,pBVar22);
                  dVar27 = (double)abs((float)(dVar27 + 1.0));
                  if (1.1920928955078125e-07 <= dVar27) {
                    pBVar17 = (BaseVector3 *)
                              BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,2);
                    pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,0);
                    BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                              (pBVar20,pBVar22,pBVar17);
                    pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,0);
                    BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(pBVar20);
                    pBVar22 = (BaseVector3 *)
                              BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,0);
                    pBVar17 = (BaseVector3 *)
                              BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,2);
                    pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,1);
                    BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                              (pBVar20,pBVar17,pBVar22);
                    pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,1);
                    BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(pBVar20);
                    pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,3);
                    BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=(pBVar20,pBVar21);
                  }
                }
              }
              else {
                BaseMatrix4<float>::setIdentity((BaseMatrix4<float> *)in_r5);
              }
              uVar4 = *(undefined4 *)(in_r5 + 0x38);
              uVar5 = *(undefined4 *)(in_r5 + 0x34);
              *(undefined4 *)(param_2 + 0x208) = *(undefined4 *)(in_r5 + 0x30);
              *(undefined4 *)(param_2 + 0x20c) = uVar5;
              *(undefined4 *)(param_2 + 0x210) = uVar4;
            }
          }
        }
        else {
          if (DAT_009093e4 != 0xe) {
            local_218 = param_2 + 0x1ec;
            local_21c = *(undefined4 *)(param_2 + 0x1f0);
            std::
            __list_deleter<dice::ref2::world::Camera::Frame,std::allocator<dice::ref2::world::Camera::Frame>>
            ::erase(auStack_220,lVar7 + 0x1e8,&local_21c,&local_218);
          }
          iVar13 = getRootParent((ICompositeObject *)param_2);
          dVar28 = (double)(float)((double)*(float *)(iVar9 + 0x20) * dVar25);
          dVar27 = (double)(float)((double)*(float *)(iVar9 + 0x24) * dVar25);
          dVar25 = (double)(float)((double)*(float *)(iVar9 + 0x28) * dVar25);
          if (*(int **)(iVar13 + 0x60) != (int *)0x0) {
            pfVar15 = (float *)(**(code **)(**(int **)(iVar13 + 0x60) + 0x38))();
            dVar28 = (double)(float)(dVar28 + (double)(*pfVar15 * 0.3));
            dVar27 = (double)(float)(dVar27 + (double)(pfVar15[1] * 0.3));
            dVar25 = (double)(float)(dVar25 + (double)(pfVar15[2] * 0.3));
          }
          dVar24 = (double)(*(float *)(param_2 + 0x1a0) * 0.4);
          dVar28 = (double)(float)(dVar28 * dVar24);
          dVar27 = (double)(float)(dVar27 * dVar24);
          dVar25 = (double)(float)(dVar25 * dVar24);
          pfVar15 = (float *)(**(code **)(*(int *)param_2 + 0x30))(lVar7);
          local_20c = (float)((double)pfVar15[2] + dVar25);
          local_210 = (float)((double)pfVar15[1] + dVar27);
          local_214 = (float)((double)*pfVar15 + dVar28);
          dVar27 = (double)(**(code **)(*geom::terrainBase + 0x5c))();
          if (local_210 < (float)(dVar27 + 1.0)) {
            local_210 = (float)(dVar27 + 1.0);
          }
          writeFrame(DAT_0099da98,(Pos3 *)param_2,*(float *)(param_2 + 0x1a0) * 60.0);
          viewTrace(DAT_0099da98,param_2);
        }
      }
      else {
        local_1e0 = ((float)((double)*(float *)(iVar9 + 0x24) * dVar25) +
                    (float)((double)*(float *)(iVar9 + 0x14) * dVar25) * 0.3) -
                    *(float *)(param_2 + 0x1d8);
        local_1e4 = ((float)((double)*(float *)(iVar9 + 0x20) * dVar25) +
                    (float)((double)*(float *)(iVar9 + 0x10) * dVar25) * 0.3) -
                    *(float *)(param_2 + 0x1d4);
        local_1dc = ((float)((double)*(float *)(iVar9 + 0x28) * dVar25) +
                    (float)((double)*(float *)(iVar9 + 0x18) * dVar25) * 0.3) -
                    *(float *)(param_2 + 0x1dc);
        local_154 = local_1e4;
        local_150 = local_1e0;
        local_14c = local_1dc;
        if ((int *)piVar8[0x18] != (int *)0x0) {
          pfVar15 = (float *)(**(code **)(*(int *)piVar8[0x18] + 0x38))();
          local_1e0 = local_1e0 + pfVar15[1] * 0.6;
          local_1e4 = local_1e4 + *pfVar15 * 0.6;
          local_1dc = local_1dc + pfVar15[2] * 0.6;
        }
        dVar27 = (double)_exp((double)(float)(dVar27 * -2.0));
        fVar2 = 1.0 - (float)dVar27;
        local_1d8 = *(float *)(param_2 + 0x1d4) + local_1e4 * fVar2;
        local_1d4 = *(float *)(param_2 + 0x1d8) + local_1e0 * fVar2;
        local_1d0 = *(float *)(param_2 + 0x1dc) + local_1dc * fVar2;
        local_1cc = local_1d8 + pfVar10[0xc];
        local_1c8 = local_1d4 + pfVar10[0xd];
        local_1c4 = local_1d0 + pfVar10[0xe];
        local_148 = local_1d8;
        local_144 = local_1d4;
        local_140 = local_1d0;
        local_13c = local_1cc;
        local_138 = local_1c8;
        local_134 = local_1c4;
        dVar27 = (double)(**(code **)(*geom::terrainBase + 0x44))
                                   ((double)local_1cc,(double)local_1c4);
        if (local_1c8 < (float)(dVar27 + 1.0)) {
          local_1c8 = (float)(dVar27 + 1.0);
        }
        local_130 = 0.0;
        local_12c = 1.0;
        local_128 = 0.0;
        BaseMatrix4<float>::setIdentity((BaseMatrix4<float> *)in_r5);
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator-
                  (aBStack_dc,(BaseVector3 *)(pfVar10 + 0xc));
        pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                  BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,2);
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                  (pBVar20,(BaseVector3 *)aBStack_dc);
        pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                  BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,2);
        dVar27 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::getMagnitude(pBVar20);
        if (1.1920928955078125e-07 <= dVar27) {
          pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,2);
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*=
                    (pBVar20,(float)(1.0 / dVar27));
          pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,2);
          dVar27 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                                     (pBVar20,(BaseVector3 *)&local_130);
          dVar27 = (double)abs((float)(dVar27 - 1.0));
          if (1.1920928955078125e-07 <= dVar27) {
            pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                      BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,2);
            dVar27 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                                       (pBVar20,(BaseVector3 *)&local_130);
            dVar27 = (double)abs((float)(dVar27 + 1.0));
            if (1.1920928955078125e-07 <= dVar27) {
              pBVar21 = (BaseVector3 *)BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,2)
              ;
              pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                        BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,0);
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                        (pBVar20,(BaseVector3 *)&local_130,pBVar21);
              pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                        BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,0);
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(pBVar20);
              pBVar21 = (BaseVector3 *)BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,0)
              ;
              pBVar22 = (BaseVector3 *)BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,2)
              ;
              pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                        BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,1);
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross(pBVar20,pBVar22,pBVar21);
              pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                        BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,1);
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(pBVar20);
              pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                        BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,3);
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                        (pBVar20,(BaseVector3 *)&local_1cc);
            }
          }
        }
        else {
          BaseMatrix4<float>::setIdentity((BaseMatrix4<float> *)in_r5);
        }
      }
    }
    else {
      local_204 = ((float)(-(double)*(float *)(iVar9 + 0x24) * dVar25) +
                  (float)((double)*(float *)(iVar9 + 0x14) * dVar25) * 0.3) -
                  *(float *)(param_2 + 0x1d8);
      local_208 = ((float)(-(double)*(float *)(iVar9 + 0x20) * dVar25) +
                  (float)((double)*(float *)(iVar9 + 0x10) * dVar25) * 0.3) -
                  *(float *)(param_2 + 0x1d4);
      local_200 = ((float)(-(double)*(float *)(iVar9 + 0x28) * dVar25) +
                  (float)((double)*(float *)(iVar9 + 0x18) * dVar25) * 0.3) -
                  *(float *)(param_2 + 0x1dc);
      local_184 = local_208;
      local_180 = local_204;
      local_17c = local_200;
      if ((int *)piVar8[0x18] != (int *)0x0) {
        pfVar15 = (float *)(**(code **)(*(int *)piVar8[0x18] + 0x38))();
        local_204 = local_204 - pfVar15[1] * 0.6;
        local_208 = local_208 - *pfVar15 * 0.6;
        local_200 = local_200 - pfVar15[2] * 0.6;
      }
      dVar27 = (double)_exp((double)(float)(dVar27 * -2.0));
      fVar2 = 1.0 - (float)dVar27;
      local_1fc = *(float *)(param_2 + 0x1d4) + local_208 * fVar2;
      local_1f8 = *(float *)(param_2 + 0x1d8) + local_204 * fVar2;
      local_1f4 = *(float *)(param_2 + 0x1dc) + local_200 * fVar2;
      local_1f0 = local_1fc + pfVar10[0xc];
      local_1ec = local_1f8 + pfVar10[0xd];
      local_1e8 = local_1f4 + pfVar10[0xe];
      local_178 = local_1fc;
      local_174 = local_1f8;
      local_170 = local_1f4;
      local_16c = local_1f0;
      local_168 = local_1ec;
      local_164 = local_1e8;
      dVar27 = (double)(**(code **)(*geom::terrainBase + 0x44))((double)local_1f0,(double)local_1e8)
      ;
      if (local_1ec < (float)(dVar27 + 1.0)) {
        local_1ec = (float)(dVar27 + 1.0);
      }
      local_160 = 0.0;
      local_15c = 1.0;
      local_158 = 0.0;
      BaseMatrix4<float>::setIdentity((BaseMatrix4<float> *)in_r5);
      BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator-
                (aBStack_e8,(BaseVector3 *)(pfVar10 + 0xc));
      pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,2);
      BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                (pBVar20,(BaseVector3 *)aBStack_e8);
      pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,2);
      dVar27 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::getMagnitude(pBVar20);
      if (1.1920928955078125e-07 <= dVar27) {
        pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                  BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,2);
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*=
                  (pBVar20,(float)(1.0 / dVar27));
        pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                  BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,2);
        dVar27 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                                   (pBVar20,(BaseVector3 *)&local_160);
        dVar27 = (double)abs((float)(dVar27 - 1.0));
        if (1.1920928955078125e-07 <= dVar27) {
          pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,2);
          dVar27 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                                     (pBVar20,(BaseVector3 *)&local_160);
          dVar27 = (double)abs((float)(dVar27 + 1.0));
          if (1.1920928955078125e-07 <= dVar27) {
            pBVar21 = (BaseVector3 *)BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,2);
            pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                      BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,0);
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                      (pBVar20,(BaseVector3 *)&local_160,pBVar21);
            pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                      BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,0);
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(pBVar20);
            pBVar21 = (BaseVector3 *)BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,0);
            pBVar22 = (BaseVector3 *)BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,2);
            pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                      BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,1);
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross(pBVar20,pBVar22,pBVar21);
            pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                      BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,1);
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(pBVar20);
            pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                      BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,3);
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                      (pBVar20,(BaseVector3 *)&local_1f0);
          }
        }
      }
      else {
        BaseMatrix4<float>::setIdentity((BaseMatrix4<float> *)in_r5);
      }
    }
  }
  uVar23 = *(undefined8 *)(in_r5 + 8);
  *(undefined8 *)(param_2 + 0x1a4) = *(undefined8 *)in_r5;
  *(undefined8 *)(param_2 + 0x1ac) = uVar23;
  uVar23 = *(undefined8 *)(in_r5 + 0x18);
  *(undefined8 *)(param_2 + 0x1b4) = *(undefined8 *)(in_r5 + 0x10);
  *(undefined8 *)(param_2 + 0x1bc) = uVar23;
  uVar23 = *(undefined8 *)(in_r5 + 0x28);
  *(undefined8 *)(param_2 + 0x1c4) = *(undefined8 *)(in_r5 + 0x20);
  *(undefined8 *)(param_2 + 0x1cc) = uVar23;
  uVar23 = *(undefined8 *)(in_r5 + 0x38);
  *(undefined8 *)(param_2 + 0x1d4) = *(undefined8 *)(in_r5 + 0x30);
  *(undefined8 *)(param_2 + 0x1dc) = uVar23;
  *(float *)(param_2 + 0x1a4) = *(float *)(param_2 + 0x1a4) - *pfVar10;
  *(float *)(param_2 + 0x1a8) = *(float *)(param_2 + 0x1a8) - pfVar10[1];
  *(float *)(param_2 + 0x1ac) = *(float *)(param_2 + 0x1ac) - pfVar10[2];
  *(float *)(param_2 + 0x1b0) = *(float *)(param_2 + 0x1b0) - pfVar10[3];
  *(float *)(param_2 + 0x1b4) = *(float *)(param_2 + 0x1b4) - pfVar10[4];
  *(float *)(param_2 + 0x1b8) = *(float *)(param_2 + 0x1b8) - pfVar10[5];
  *(float *)(param_2 + 0x1bc) = *(float *)(param_2 + 0x1bc) - pfVar10[6];
  *(float *)(param_2 + 0x1c0) = *(float *)(param_2 + 0x1c0) - pfVar10[7];
  *(float *)(param_2 + 0x1c4) = *(float *)(param_2 + 0x1c4) - pfVar10[8];
  *(float *)(param_2 + 0x1c8) = *(float *)(param_2 + 0x1c8) - pfVar10[9];
  *(float *)(param_2 + 0x1cc) = *(float *)(param_2 + 0x1cc) - pfVar10[10];
  *(float *)(param_2 + 0x1d0) = *(float *)(param_2 + 0x1d0) - pfVar10[0xb];
  *(float *)(param_2 + 0x1d4) = *(float *)(param_2 + 0x1d4) - pfVar10[0xc];
  *(float *)(param_2 + 0x1d8) = *(float *)(param_2 + 0x1d8) - pfVar10[0xd];
  *(float *)(param_2 + 0x1dc) = *(float *)(param_2 + 0x1dc) - pfVar10[0xe];
  *(float *)(param_2 + 0x1e0) = *(float *)(param_2 + 0x1e0) - pfVar10[0xf];
  DAT_009093e4 = *(int *)(param_2 + 0x154);
LAB_00166ba4:
  if (*(int *)(param_2 + 0x154) == 0xe) {
    local_19c = 0.0;
    local_198 = 0.0;
    local_194 = 0.0;
    dVar27 = (double)(**(code **)(*geom::terrainBase + 0x54))
                               ((double)*(float *)(in_r5 + 0x30),(double)*(float *)(in_r5 + 0x38));
    if (*(float *)(in_r5 + 0x34) < (float)(dVar27 + 0.5)) {
      *(float *)(in_r5 + 0x34) = (float)(dVar27 + 0.5);
      local_190 = *(undefined4 *)(in_r5 + 0x30);
      local_18c = *(undefined4 *)(in_r5 + 0x34);
      local_188 = *(undefined4 *)(in_r5 + 0x38);
      local_f4 = 0.0;
      local_f0 = 1.0;
      local_ec = 0.0;
      BaseMatrix4<float>::setIdentity((BaseMatrix4<float> *)in_r5);
      BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator-
                (aBStack_b8,(BaseVector3 *)(pfVar10 + 0xc));
      pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,2);
      BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                (pBVar20,(BaseVector3 *)aBStack_b8);
      pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,2);
      dVar27 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::getMagnitude(pBVar20);
      if (1.1920928955078125e-07 <= dVar27) {
        pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                  BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,2);
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*=
                  (pBVar20,(float)(1.0 / dVar27));
        pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                  BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,2);
        dVar27 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                                   (pBVar20,(BaseVector3 *)&local_f4);
        dVar27 = (double)abs((float)(dVar27 - 1.0));
        if (1.1920928955078125e-07 <= dVar27) {
          pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,2);
          dVar27 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                                     (pBVar20,(BaseVector3 *)&local_f4);
          dVar27 = (double)abs((float)(dVar27 + 1.0));
          if (1.1920928955078125e-07 <= dVar27) {
            pBVar21 = (BaseVector3 *)BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,2);
            pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                      BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,0);
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                      (pBVar20,(BaseVector3 *)&local_f4,pBVar21);
            pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                      BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,0);
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(pBVar20);
            pBVar21 = (BaseVector3 *)BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,0);
            pBVar22 = (BaseVector3 *)BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,2);
            pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                      BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,1);
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross(pBVar20,pBVar22,pBVar21);
            pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                      BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,1);
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(pBVar20);
            pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                      BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)in_r5,3);
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                      (pBVar20,(BaseVector3 *)&local_190);
          }
        }
      }
      else {
        BaseMatrix4<float>::setIdentity((BaseMatrix4<float> *)in_r5);
      }
    }
  }
  return 1;
}


