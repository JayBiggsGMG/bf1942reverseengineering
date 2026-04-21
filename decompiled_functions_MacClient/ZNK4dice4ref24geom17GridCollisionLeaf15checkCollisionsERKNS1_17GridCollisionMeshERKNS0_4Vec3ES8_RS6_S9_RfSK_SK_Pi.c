/*
 * Program: Battlefield 1942
 * Function: __ZNK4dice4ref24geom17GridCollisionLeaf15checkCollisionsERKNS1_17GridCollisionMeshERKNS0_4Vec3ES8_RS6_S9_RfSK_SK_Pi
 * Entry: 002f3fa4
 * Naming: semantic
 */


undefined8
__ZNK4dice4ref24geom17GridCollisionLeaf15checkCollisionsERKNS1_17GridCollisionMeshERKNS0_4Vec3ES8_RS6_S9_RfSK_SK_Pi
          (float *param_1,undefined8 param_2,float *param_3,float *param_4,float *param_5,
          undefined8 param_6,float *param_7,undefined8 param_8)

{
  float fVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  char cVar10;
  char cVar11;
  int iVar13;
  ulonglong uVar12;
  int iVar14;
  GridCollisionMesh *this;
  ulonglong uVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  int iVar19;
  int iVar20;
  ulonglong uVar21;
  bool bVar22;
  double dVar23;
  double dVar24;
  float *pfStack00000024;
  float *pfStack00000030;
  uint *in_stack_0000003c;
  undefined1 auStack_150 [4];
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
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
  int local_f0 [3];
  int local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  longlong local_78;
  longlong local_70;
  
  local_130 = param_4[2];
  local_144 = *param_3;
  local_140 = param_3[1];
  bVar22 = 0.0025000002 < *param_4 * *param_4 + param_4[2] * param_4[2];
  local_13c = param_3[2];
  local_138 = *param_4;
  local_134 = param_4[1];
  pfStack00000024 = param_4;
  pfStack00000030 = param_7;
  if (bVar22) {
    local_11c = param_1[3];
    local_124 = param_1[2];
    local_120 = param_1[1];
    local_128 = *param_1;
    cVar11 = FUN_002f3710(&local_128,&local_144,&local_138);
    if (cVar11 == '\0') {
      return 0;
    }
  }
  else if ((((*param_3 < *param_1) || (param_1[2] <= *param_3)) || (param_3[2] < param_1[1])) ||
          (param_1[3] <= param_3[2])) {
    return 0;
  }
  local_a8 = pfStack00000024[1];
  local_ac = *pfStack00000024;
  local_a4 = pfStack00000024[2];
  local_b8 = *param_3;
  local_b4 = param_3[1];
  dVar24 = (double)(local_a4 * local_a4 + local_ac * local_ac + local_a8 * local_a8);
  local_b0 = param_3[2];
  dVar23 = (double)_fabs((double)(float)(dVar24 - 1.0));
  if (1.1920929e-07 <= (float)dVar23) {
    dVar23 = (double)_fabs(dVar24);
    if (1.1920929e-07 <= (float)dVar23) {
      dVar23 = (double)_sqrt(dVar24);
      fVar1 = 1.0 / (float)dVar23;
      local_ac = local_ac * fVar1;
      local_a8 = local_a8 * fVar1;
      local_a4 = local_a4 * fVar1;
    }
    else {
      local_ac = 0.0;
      local_a8 = 0.0;
      local_a4 = 0.0;
    }
  }
  local_118 = local_144 - *param_1;
  fVar1 = param_1[4];
  local_110 = local_13c - param_1[1];
  local_114 = local_140 - 0.0;
  iVar20 = (int)(fVar1 * local_118);
  iVar19 = (int)(fVar1 * local_110);
  iVar13 = iVar20;
  iVar14 = iVar19;
  iVar6 = iVar20;
  iVar9 = iVar19;
  if (bVar22) {
    local_10c = local_118 + local_138;
    local_104 = local_110 + local_130;
    local_108 = local_114 + local_134;
    iVar13 = (int)(fVar1 * local_10c);
    iVar14 = (int)(fVar1 * local_104);
    local_d4 = local_10c;
    local_d0 = local_108;
    local_cc = local_104;
    iVar6 = iVar14;
    iVar9 = iVar13;
  }
  local_70 = (longlong)iVar9;
  local_78 = (longlong)iVar6;
  local_100 = *param_3 + *pfStack00000024;
  local_fc = param_3[1] + pfStack00000024[1];
  local_f8 = param_3[2] + pfStack00000024[2];
  local_e0 = local_118;
  local_dc = local_114;
  local_d8 = local_110;
  local_c8 = local_100;
  local_c4 = local_fc;
  local_c0 = local_f8;
  FUN_002f39b8(local_f0,iVar20,iVar19,iVar13,iVar14);
  do {
    do {
      cVar11 = FUN_002f39f0(local_f0);
      if (cVar11 == '\0') {
        std::__vec_deleter<std::pair<int,int>,std::allocator<std::pair<int,int>>>::~__vec_deleter
                  ((__vec_deleter<std::pair<int,int>,std::allocator<std::pair<int,int>>> *)local_f0)
        ;
        return 0;
      }
      piVar2 = (int *)(local_f0[0] + local_e4 * 8);
      iVar19 = *piVar2;
      iVar20 = piVar2[1];
    } while (((iVar19 < 0) || (iVar20 < 0)) ||
            ((fVar1 = param_1[5], (int)fVar1 <= iVar19 || ((int)fVar1 <= iVar20))));
    iVar14 = (int)param_2;
    iVar13 = *(int *)(iVar14 + 0x5c);
    uVar21 = (ulonglong)*(uint *)(iVar14 + 0x44);
    iVar14 = *(int *)(iVar14 + 0x74);
    cVar11 = *(char *)(param_1 + 6);
    iVar20 = *(int *)((int)param_1[7] + (iVar20 + iVar19 * (int)fVar1) * 4);
    iVar19 = iVar20 << 1;
    iVar20 = iVar20 << 2;
    while( true ) {
      if (cVar11 == '\x01') {
        uVar15 = (ulonglong)*(ushort *)((int)param_1[10] + iVar19);
        uVar12 = uVar15;
      }
      else {
        uVar15 = (ulonglong)*(uint *)((int)param_1[0xd] + iVar20);
        uVar12 = uVar15 + 0x10000 & 0xffffffff;
      }
      if (uVar12 == 0xffff) break;
      uVar12 = (uVar15 & 0x3fffffff) * 4 - uVar15;
      iVar9 = (int)uVar15;
      iVar6 = iVar14 + iVar9 * 0xc;
      fVar1 = *(float *)(iVar6 + 4);
      uVar3 = *(uint *)(iVar13 + (int)((uVar12 & 0xffffffff) << 2));
      uVar4 = *(uint *)(iVar13 + (int)((uVar12 + 1 & 0xffffffff) << 2));
      uVar5 = *(uint *)(iVar13 + (int)((uVar12 + 2 & 0xffffffff) << 2));
      *param_5 = *(float *)(iVar14 + iVar9 * 0xc);
      param_5[1] = fVar1;
      lVar16 = uVar21 + (ulonglong)uVar3 * 0xc;
      param_5[2] = *(float *)(iVar6 + 8);
      lVar17 = uVar21 + (ulonglong)uVar4 * 0xc;
      lVar18 = uVar21 + (ulonglong)uVar5 * 0xc;
      cVar10 = dice::ref2::geom::checkFaceAndEdgeCollision
                         (lVar16,lVar17,lVar18,param_5,param_3,&local_100,param_6,param_8);
      this = (GridCollisionMesh *)param_2;
      if (cVar10 != '\0') {
        if ((this[0x8c] != (GridCollisionMesh)0x0) &&
           (cVar11 = FUN_002f3ca0(lVar16,lVar17,lVar18,&local_b8,auStack_150,&local_14c,&local_148),
           cVar11 != '\0')) {
          local_a0 = 0.0;
          local_9c = 0.0;
          local_98 = 0.0;
          local_94 = 0.0;
          local_90 = 0.0;
          local_8c = 0.0;
          local_88 = 0.0;
          local_84 = 0.0;
          local_80 = 0.0;
          dice::ref2::geom::GridCollisionMesh::getTriangleNormals(this,iVar9,(Vec3 *)&local_a0);
          fVar7 = (1.0 - local_14c) - local_148;
          fVar1 = local_9c * fVar7 + local_90 * local_14c + local_84 * local_148;
          fVar8 = local_a0 * fVar7 + local_94 * local_14c + local_88 * local_148;
          *param_5 = fVar8;
          param_5[1] = fVar1;
          fVar7 = local_98 * fVar7 + local_8c * local_14c + local_80 * local_148;
          dVar24 = (double)(fVar7 * fVar7 + fVar8 * fVar8 + fVar1 * fVar1);
          param_5[2] = fVar7;
          dVar23 = (double)_fabs((double)(float)(dVar24 - 1.0));
          if (1.1920929e-07 <= (float)dVar23) {
            dVar23 = (double)_fabs(dVar24);
            if (1.1920929e-07 <= (float)dVar23) {
              dVar23 = (double)_sqrt(dVar24);
              fVar1 = 1.0 / (float)dVar23;
              *param_5 = *param_5 * fVar1;
              param_5[1] = param_5[1] * fVar1;
              param_5[2] = param_5[2] * fVar1;
            }
            else {
              *param_5 = 0.0;
              param_5[1] = 0.0;
              param_5[2] = 0.0;
            }
          }
        }
        if (in_stack_0000003c != (uint *)0x0) {
          *in_stack_0000003c = (uint)*(byte *)(*(int *)(this + 0x80) + iVar9);
        }
        *pfStack00000030 =
             param_5[2] * pfStack00000024[2] +
             *param_5 * *pfStack00000024 + param_5[1] * pfStack00000024[1];
        std::__vec_deleter<std::pair<int,int>,std::allocator<std::pair<int,int>>>::~__vec_deleter
                  ((__vec_deleter<std::pair<int,int>,std::allocator<std::pair<int,int>>> *)local_f0)
        ;
        return 1;
      }
      iVar19 = iVar19 + 2;
      iVar20 = iVar20 + 4;
    }
  } while( true );
}


