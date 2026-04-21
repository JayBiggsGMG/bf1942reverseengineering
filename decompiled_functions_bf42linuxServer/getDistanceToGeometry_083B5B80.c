// Original: getDistanceToGeometry
// Cleaned: getDistanceToGeometry
// Address: 0x083B5B80


/* dice::ref2::geom::SkeletonCollisionMesh::getDistanceToGeometry(bool, dice::ref2::Mat4 const&,
   dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, dice::ref2::Vec3&, dice::ref2::Vec3&, float&,
   float&, float&, int*) const */

undefined4 __thiscall
dice::ref2::geom::SkeletonCollisionMesh::getDistanceToGeometry
          (SkeletonCollisionMesh *this,bool param_1,Mat4 *param_2,Vec3 *param_3,Vec3 *param_4,
          Vec3 *param_5,Vec3 *param_6,float *param_7,float *param_8,float *param_9,int *param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  int iVar14;
  int iVar15;
  Mat4 *pMVar16;
  BaseMatrix4<float> *pBVar17;
  float *pfVar18;
  longdouble lVar19;
  Vec3 *pVVar20;
  Vec3 *pVVar21;
  int local_12c;
  int *local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_9c [4];
  float local_8c;
  float local_88;
  float local_84;
  float local_7c;
  float local_78;
  float local_74;
  float local_6c;
  float local_68;
  float local_64;
  float local_5c [4];
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  
  if (*(int *)(this + 0x14) != 0) {
    pMVar16 = param_2;
    pfVar18 = local_5c;
    for (iVar15 = 0x10; iVar15 != 0; iVar15 = iVar15 + -1) {
      *pfVar18 = *(float *)pMVar16;
      pMVar16 = pMVar16 + 4;
      pfVar18 = pfVar18 + 1;
    }
    pBVar17 = (BaseMatrix4<float> *)local_5c;
    pfVar18 = local_9c;
    for (iVar15 = 0x10; iVar15 != 0; iVar15 = iVar15 + -1) {
      *pfVar18 = *(float *)pBVar17;
      pBVar17 = pBVar17 + 4;
      pfVar18 = pfVar18 + 1;
    }
    BaseMatrix4<float>::setInverse((BaseMatrix4<float> *)local_5c,(BaseMatrix4 *)local_9c);
    local_9c[0] = *(float *)param_3 - *(float *)(param_2 + 0x30);
    local_9c[2] = *(float *)(param_3 + 8) - *(float *)(param_2 + 0x38);
    local_9c[1] = *(float *)(param_3 + 4) - *(float *)(param_2 + 0x34);
    local_8c = local_3c * local_9c[2] + local_4c * local_9c[1] + local_5c[0] * local_9c[0];
    local_88 = local_38 * local_9c[2] + local_48 * local_9c[1] + local_9c[0] * local_5c[1];
    local_84 = local_9c[2] * local_34 + local_9c[0] * local_5c[2] + local_9c[1] * local_44;
    fVar1 = *(float *)param_4;
    fVar2 = *(float *)(param_4 + 4);
    fVar3 = *(float *)(param_4 + 8);
    local_7c = local_5c[0] * fVar1 + local_4c * fVar2 + local_3c * fVar3;
    local_78 = local_5c[1] * fVar1 + local_48 * fVar2 + local_38 * fVar3;
    local_74 = local_5c[2] * fVar1 + fVar2 * local_44 + fVar3 * local_34;
    local_ac = local_8c + local_7c;
    local_a8 = local_78 + local_88;
    local_a4 = local_74 + local_84;
    local_12c = -1;
    iVar15 = *(int *)(this + 0x14);
    local_6c = local_ac;
    local_68 = local_a8;
    local_64 = local_a4;
    for (local_f0 = *(int **)(iVar15 + 0x14); iVar7 = local_12c,
        local_f0 != *(int **)(iVar15 + 0x18); local_f0 = local_f0 + 1) {
      iVar7 = *local_f0;
      iVar8 = **(int **)(this + 0x14);
      iVar14 = iVar7 * 0xe8;
      fVar1 = *(float *)(iVar8 + 0xd4 + iVar14);
      iVar9 = *(int *)(iVar8 + 4 + iVar14);
      local_d4 = *(float *)(iVar8 + 0xd0 + iVar14);
      if ((byte)(local_d4 < 0.0 | (byte)((ushort)((ushort)NAN(local_d4) << 10) >> 8) |
                (byte)((ushort)((ushort)(local_d4 == 0.0) << 0xe) >> 8)) == 0x40) {
        pVVar21 = (Vec3 *)&local_ec;
        iVar14 = **(int **)(this + 0x14) + iVar7 * 0xe8;
        local_ec = *(float *)(iVar14 + 0x78);
        local_e8 = *(float *)(iVar14 + 0x7c);
        local_e4 = *(float *)(iVar14 + 0x80);
        local_dc = *(float *)(iVar9 + 0x78);
        pVVar20 = (Vec3 *)&local_dc;
        local_d8 = *(float *)(iVar9 + 0x7c);
        local_d4 = *(float *)(iVar9 + 0x80);
      }
      else {
        iVar14 = iVar14 + iVar8;
        pVVar20 = (Vec3 *)&local_bc;
        local_ec = *(float *)(iVar14 + 0x78) - *(float *)(iVar9 + 0x78);
        local_e8 = *(float *)(iVar14 + 0x7c) - *(float *)(iVar9 + 0x7c);
        local_e4 = *(float *)(iVar14 + 0x80) - *(float *)(iVar9 + 0x80);
        local_dc = local_ec * local_d4;
        local_d8 = local_e8 * local_d4;
        local_d4 = local_e4 * local_d4;
        local_ac = *(float *)(iVar14 + 0x78) + local_dc;
        local_a8 = *(float *)(iVar14 + 0x7c) + local_d8;
        local_bc = *(float *)(iVar9 + 0x78) + local_dc;
        local_a4 = *(float *)(iVar14 + 0x80) + local_d4;
        local_b8 = *(float *)(iVar9 + 0x7c) + local_d8;
        local_b4 = local_d4 + *(float *)(iVar9 + 0x80);
        pVVar21 = (Vec3 *)&local_ac;
        local_cc = local_dc;
        local_c8 = local_d8;
        local_c4 = local_d4;
      }
      lVar19 = (longdouble)
               checkCapsuleCollision(pVVar20,pVVar21,(Vec3 *)&local_8c,(Vec3 *)&local_6c);
      if (lVar19 < (longdouble)fVar1) break;
    }
    local_12c = iVar7;
    if (local_12c != -1) {
      iVar15 = **(int **)(this + 0x14) + local_12c * 0xe8;
      fVar1 = *(float *)(iVar15 + 0x78);
      fVar2 = *(float *)(iVar15 + 0x7c);
      fVar3 = *(float *)(iVar15 + 0x80);
      fVar12 = *(float *)(param_2 + 0x20) * fVar3 +
               *(float *)param_2 * fVar1 + *(float *)(param_2 + 0x10) * fVar2;
      fVar4 = *(float *)(param_2 + 0x18);
      fVar5 = *(float *)(param_2 + 0x28);
      fVar13 = *(float *)(param_2 + 4) * fVar1 + *(float *)(param_2 + 0x14) * fVar2 +
               *(float *)(param_2 + 0x24) * fVar3;
      fVar6 = *(float *)(param_2 + 8);
      *(float *)param_6 = fVar12;
      *(float *)(param_6 + 4) = fVar13;
      fVar1 = fVar6 * fVar1 + fVar2 * fVar4 + fVar3 * fVar5;
      *(float *)(param_6 + 8) = fVar1;
      *(float *)param_6 = fVar12 + *(float *)(param_2 + 0x30);
      *(float *)(param_6 + 4) = fVar13 + *(float *)(param_2 + 0x34);
      *(float *)(param_6 + 8) = fVar1 + *(float *)(param_2 + 0x38);
      uVar10 = *(undefined4 *)(iVar15 + 0x4c);
      uVar11 = *(undefined4 *)(iVar15 + 0x50);
      *(undefined4 *)param_5 = *(undefined4 *)(iVar15 + 0x48);
      *(undefined4 *)(param_5 + 4) = uVar10;
      *(undefined4 *)(param_5 + 8) = uVar11;
      if (param_10 != (int *)0x0) {
        *param_10 = (int)ROUND((longdouble)
                               *(int *)(**(int **)(this + 0x14) + 0xd8 + local_12c * 0xe8));
      }
      *param_9 = -0.1;
      *param_8 = *param_9;
      *(undefined4 *)(this + 0x24) = *(undefined4 *)param_4;
      *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_4 + 4);
      *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_4 + 8);
      *(int *)(this + 0x30) = local_12c;
      return 1;
    }
  }
  return 0;
}

