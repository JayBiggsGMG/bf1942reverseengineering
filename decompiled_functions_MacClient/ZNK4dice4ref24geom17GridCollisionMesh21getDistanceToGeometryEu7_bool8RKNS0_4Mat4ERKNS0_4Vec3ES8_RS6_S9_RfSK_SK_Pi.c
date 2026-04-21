/*
 * Program: Battlefield 1942
 * Function: __ZNK4dice4ref24geom17GridCollisionMesh21getDistanceToGeometryEu7__bool8RKNS0_4Mat4ERKNS0_4Vec3ES8_RS6_S9_RfSK_SK_Pi
 * Entry: 002f4e54
 * Naming: semantic
 */


undefined8
__ZNK4dice4ref24geom17GridCollisionMesh21getDistanceToGeometryEu7__bool8RKNS0_4Mat4ERKNS0_4Vec3ES8_RS6_S9_RfSK_SK_Pi
          (int param_1,undefined8 param_2,int param_3,float *param_4,float *param_5,
          undefined8 param_6,float *param_7,undefined8 param_8)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  ushort *puVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  undefined4 in_stack_00000038;
  float local_110;
  float local_10c;
  float local_108;
  float local_100;
  float local_fc;
  float local_f8;
  undefined4 local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  int local_b0 [3];
  int local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined8 local_70;
  longlong local_68;
  longlong local_60;
  longlong local_58;
  
  local_70 = (double)CONCAT44(0x43300000,*(undefined4 *)(param_1 + 0x28));
  dVar15 = (double)*(float *)(param_1 + 0xc);
  dVar13 = (double)((float)(local_70 - 4503599627370496.0) /
                   (float)((double)*(float *)(param_1 + 0x14) - dVar15));
  local_110 = *param_4 - *(float *)(param_3 + 0x30);
  local_10c = param_4[1] - *(float *)(param_3 + 0x34);
  local_108 = param_4[2] - *(float *)(param_3 + 0x38);
  dVar14 = (double)*(float *)(param_1 + 0x10);
  local_a0 = local_110;
  local_9c = local_10c;
  local_98 = local_108;
  if (*param_5 * *param_5 + param_5[2] * param_5[2] <= 0.0025000002) {
    local_c0 = (float)((double)local_110 - dVar15);
    local_b8 = (float)((double)local_108 - dVar14);
    local_bc = local_10c - 0.0;
    iVar8 = (int)(dVar13 * (double)local_c0);
    iVar9 = (int)(dVar13 * (double)local_b8);
    iVar10 = iVar8;
    iVar11 = iVar9;
    local_7c = local_c0;
    local_78 = local_bc;
    local_74 = local_b8;
    iVar4 = iVar9;
    iVar1 = iVar8;
  }
  else {
    local_f4 = *(undefined4 *)(param_1 + 0x18);
    local_e4 = *param_5;
    local_e0 = param_5[1];
    local_dc = param_5[2];
    local_100 = *(float *)(param_1 + 0xc);
    local_fc = *(float *)(param_1 + 0x14);
    local_f8 = *(float *)(param_1 + 0x10);
    local_f0 = local_110;
    local_ec = local_10c;
    local_e8 = local_108;
    cVar7 = FUN_002f3710(&local_100,&local_f0,&local_e4);
    if (cVar7 == '\0') {
      return 0;
    }
    local_d8 = (float)((double)local_f0 - dVar15);
    local_d0 = (float)((double)local_e8 - dVar14);
    local_d4 = local_ec - 0.0;
    local_cc = local_d8 + local_e4;
    local_c4 = local_d0 + local_dc;
    iVar8 = (int)(dVar13 * (double)local_d8);
    local_70 = (double)(longlong)iVar8;
    iVar9 = (int)(dVar13 * (double)local_d0);
    local_68 = (longlong)iVar9;
    local_c8 = local_d4 + local_e0;
    iVar10 = (int)(dVar13 * (double)local_cc);
    iVar11 = (int)(dVar13 * (double)local_c4);
    local_94 = local_d8;
    local_90 = local_d4;
    local_8c = local_d0;
    local_88 = local_cc;
    local_84 = local_c8;
    local_80 = local_c4;
    iVar4 = (int)(dVar13 * (double)local_cc);
    iVar1 = (int)(dVar13 * (double)local_c4);
  }
  local_58 = (longlong)iVar1;
  local_60 = (longlong)iVar4;
  FUN_002f39b8(local_b0,iVar8,iVar9,iVar10,iVar11);
  do {
    do {
      cVar7 = FUN_002f39f0(local_b0);
      if (cVar7 == '\0') {
        std::__vec_deleter<std::pair<int,int>,std::allocator<std::pair<int,int>>>::~__vec_deleter
                  ((__vec_deleter<std::pair<int,int>,std::allocator<std::pair<int,int>>> *)local_b0)
        ;
        return 0;
      }
      piVar6 = (int *)(local_b0[0] + local_a4 * 8);
      iVar9 = *piVar6;
      iVar8 = piVar6[1];
    } while ((((iVar9 < 0) || (iVar4 = *(int *)(param_1 + 0x28), iVar4 <= iVar9)) || (iVar8 < 0)) ||
            (iVar4 <= iVar8));
    uVar5 = *(uint *)(param_1 + 0x1c);
    for (puVar12 = (ushort *)
                   (*(int *)(param_1 + 0x38) +
                   *(int *)(*(int *)(param_1 + 0x2c) + (iVar8 + iVar9 * iVar4) * 4) * 2);
        (ulonglong)*puVar12 != 0xffff; puVar12 = puVar12 + 1) {
      cVar7 = __ZNK4dice4ref24geom17GridCollisionLeaf15checkCollisionsERKNS1_17GridCollisionMeshERKNS0_4Vec3ES8_RS6_S9_RfSK_SK_Pi
                        ((ulonglong)uVar5 + (ulonglong)*puVar12 * 0x40,param_1,&local_110,param_5,
                         param_6,param_7,param_8,in_stack_00000038);
      if (cVar7 != '\0') {
        fVar2 = *(float *)(param_3 + 0x34);
        fVar3 = *(float *)(param_3 + 0x38);
        *param_7 = *param_7 + *(float *)(param_3 + 0x30);
        param_7[1] = param_7[1] + fVar2;
        param_7[2] = param_7[2] + fVar3;
        std::__vec_deleter<std::pair<int,int>,std::allocator<std::pair<int,int>>>::~__vec_deleter
                  ((__vec_deleter<std::pair<int,int>,std::allocator<std::pair<int,int>>> *)local_b0)
        ;
        return 1;
      }
    }
  } while( true );
}


