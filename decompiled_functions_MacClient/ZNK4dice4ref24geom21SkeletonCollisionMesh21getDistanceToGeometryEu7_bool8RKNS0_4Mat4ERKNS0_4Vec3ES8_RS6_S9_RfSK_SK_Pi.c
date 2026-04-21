/*
 * Program: Battlefield 1942
 * Function: __ZNK4dice4ref24geom21SkeletonCollisionMesh21getDistanceToGeometryEu7__bool8RKNS0_4Mat4ERKNS0_4Vec3ES8_RS6_S9_RfSK_SK_Pi
 * Entry: 003242fc
 * Naming: semantic
 */


undefined8
__ZNK4dice4ref24geom21SkeletonCollisionMesh21getDistanceToGeometryEu7__bool8RKNS0_4Mat4ERKNS0_4Vec3ES8_RS6_S9_RfSK_SK_Pi
          (int param_1,undefined8 param_2,float *param_3,float *param_4,float *param_5,
          undefined4 *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int *piVar15;
  float fVar16;
  undefined8 uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int *piVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  float *in_stack_00000038;
  float *in_stack_0000003c;
  int *in_stack_00000040;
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
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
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
  float local_e8;
  float local_e4;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  BaseMatrix4<float> aBStack_a0 [160];
  
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar17 = 0;
  }
  else {
    local_e0 = *(undefined8 *)param_3;
    local_d8 = *(undefined8 *)(param_3 + 2);
    local_d0 = *(undefined8 *)(param_3 + 4);
    local_c8 = *(undefined8 *)(param_3 + 6);
    local_c0 = *(undefined8 *)(param_3 + 8);
    local_b8 = *(undefined8 *)(param_3 + 10);
    local_b0 = *(undefined8 *)(param_3 + 0xc);
    local_a8 = *(undefined8 *)(param_3 + 0xe);
    dice::ref2::BaseMatrix4<float>::BaseMatrix4(aBStack_a0,(BaseMatrix4 *)&local_e0);
    dice::ref2::BaseMatrix4<float>::setInverse
              ((BaseMatrix4<float> *)&local_e0,(BaseMatrix4 *)aBStack_a0);
    local_10c = param_4[1] - param_3[0xd];
    local_110 = *param_4 - param_3[0xc];
    local_108 = param_4[2] - param_3[0xe];
    fVar1 = param_5[1];
    fVar2 = *param_5;
    fVar3 = param_5[2];
    local_164 = local_c0._0_4_ * local_108 + local_e0._0_4_ * local_110 + local_d0._0_4_ * local_10c
    ;
    local_160 = local_c0._4_4_ * local_108 + local_e0._4_4_ * local_110 + local_d0._4_4_ * local_10c
    ;
    local_15c = local_b8._0_4_ * local_108 + local_d8._0_4_ * local_110 + local_c8._0_4_ * local_10c
    ;
    local_158 = local_164 + local_c0._0_4_ * fVar3 + local_e0._0_4_ * fVar2 + local_d0._0_4_ * fVar1
    ;
    local_154 = local_160 + local_c0._4_4_ * fVar3 + local_e0._4_4_ * fVar2 + local_d0._4_4_ * fVar1
    ;
    local_150 = local_15c + local_b8._0_4_ * fVar3 + local_d8._0_4_ * fVar2 + local_c8._0_4_ * fVar1
    ;
    piVar15 = *(int **)(param_1 + 0x14);
    dVar24 = 0.0;
    local_104 = local_158;
    local_100 = local_154;
    local_fc = local_150;
    for (piVar21 = (int *)piVar15[5]; iVar20 = -1, piVar21 != (int *)(piVar15[5] + piVar15[6] * 4);
        piVar21 = piVar21 + 1) {
      iVar20 = *piVar21;
      iVar19 = *piVar15 + iVar20 * 0xe8;
      dVar22 = (double)*(float *)(iVar19 + 0xd0);
      iVar18 = *(int *)(iVar19 + 4);
      dVar23 = (double)*(float *)(iVar19 + 0xd4);
      if (dVar24 == dVar22) {
        local_128 = *(undefined4 *)(iVar19 + 0x78);
        local_124 = *(undefined4 *)(iVar19 + 0x7c);
        local_120 = *(undefined4 *)(iVar19 + 0x80);
        local_11c = *(undefined4 *)(iVar18 + 0x78);
        local_118 = *(undefined4 *)(iVar18 + 0x7c);
        local_114 = *(undefined4 *)(iVar18 + 0x80);
        dVar22 = (double)dice::ref2::geom::checkCapsuleCollision
                                   ((Vec3 *)&local_11c,(Vec3 *)&local_128,(Vec3 *)&local_164,
                                    (Vec3 *)&local_158);
      }
      else {
        local_ec = *(float *)(iVar19 + 0x78) - *(float *)(iVar18 + 0x78);
        local_e8 = *(float *)(iVar19 + 0x7c) - *(float *)(iVar18 + 0x7c);
        local_134 = (float)((double)local_ec * dVar22);
        local_130 = (float)((double)local_e8 * dVar22);
        local_e4 = *(float *)(iVar19 + 0x80) - *(float *)(iVar18 + 0x80);
        local_12c = (float)((double)local_e4 * dVar22);
        local_14c = *(float *)(iVar19 + 0x78) + local_134;
        local_140 = *(float *)(iVar18 + 0x78) + local_134;
        local_148 = *(float *)(iVar19 + 0x7c) + local_130;
        local_13c = *(float *)(iVar18 + 0x7c) + local_130;
        local_144 = *(float *)(iVar19 + 0x80) + local_12c;
        local_138 = *(float *)(iVar18 + 0x80) + local_12c;
        local_f8 = local_134;
        local_f4 = local_130;
        local_f0 = local_12c;
        dVar22 = (double)dice::ref2::geom::checkCapsuleCollision
                                   ((Vec3 *)&local_140,(Vec3 *)&local_14c,(Vec3 *)&local_164,
                                    (Vec3 *)&local_158);
      }
      if (dVar22 < dVar23) break;
    }
    if (iVar20 == -1) {
      uVar17 = 0;
    }
    else {
      piVar15 = *(int **)(param_1 + 0x14);
      fVar1 = param_3[5];
      iVar18 = *piVar15 + iVar20 * 0xe8;
      fVar2 = *(float *)(iVar18 + 0x7c);
      fVar3 = *(float *)(iVar18 + 0x78);
      fVar4 = param_3[6];
      fVar5 = param_3[1];
      fVar6 = *(float *)(iVar18 + 0x80);
      fVar7 = param_3[2];
      fVar16 = param_3[8] * fVar6 + *param_3 * fVar3 + param_3[4] * fVar2;
      fVar8 = param_3[9];
      fVar9 = param_3[0xc];
      fVar10 = param_3[10];
      fVar11 = param_3[0xd];
      *param_7 = fVar16;
      fVar12 = param_3[0xe];
      *param_7 = fVar16 + fVar9;
      param_7[1] = fVar8 * fVar6 + fVar5 * fVar3 + fVar1 * fVar2 + fVar11;
      param_7[2] = fVar10 * fVar6 + fVar7 * fVar3 + fVar4 * fVar2 + fVar12;
      uVar13 = *(undefined4 *)(iVar18 + 0x50);
      uVar14 = *(undefined4 *)(iVar18 + 0x4c);
      *param_6 = *(undefined4 *)(iVar18 + 0x48);
      param_6[1] = uVar14;
      param_6[2] = uVar13;
      if (in_stack_00000040 != (int *)0x0) {
        *in_stack_00000040 =
             (int)((double)CONCAT44(0x43300000,
                                    *(uint *)(*piVar15 + iVar20 * 0xe8 + 0xd8) ^ 0x80000000) -
                  4503601774854144.0);
      }
      fVar1 = *param_5;
      uVar17 = 1;
      fVar2 = param_5[1];
      *in_stack_0000003c = -0.1;
      fVar3 = param_5[2];
      *in_stack_00000038 = -0.1;
      *(float *)(param_1 + 0x24) = fVar1;
      *(float *)(param_1 + 0x28) = fVar2;
      *(float *)(param_1 + 0x2c) = fVar3;
      *(int *)(param_1 + 0x30) = iVar20;
    }
  }
  return uVar17;
}


