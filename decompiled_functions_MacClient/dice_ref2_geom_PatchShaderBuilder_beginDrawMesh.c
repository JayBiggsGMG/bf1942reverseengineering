/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchShaderBuilder::beginDrawMesh
 * Entry: 002eec98
 * Naming: semantic
 */


/* dice::ref2::geom::PatchShaderBuilder::beginDrawMesh(dice::ref2::rend::IRenderView*,
   dice::ref2::Mat4 const&) */

void dice::ref2::geom::PatchShaderBuilder::beginDrawMesh(IRenderView *param_1,Mat4 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  int iVar8;
  undefined8 *puVar9;
  double dVar10;
  undefined8 uVar11;
  byte local_100;
  byte bStack_ff;
  byte bStack_fe;
  undefined4 local_fc;
  undefined4 local_f8;
  BaseMatrix4<float> aBStack_d0 [64];
  BaseMatrix4 aBStack_90 [64];
  undefined4 local_50;
  uint uStack_4c;
  undefined4 local_48;
  uint uStack_44;
  longlong local_40;
  longlong local_38;
  longlong local_30;
  
  uVar7 = DAT_009b1d88;
  local_50 = 0x43300000;
  local_48 = 0x43300000;
  rend::States::push();
  bStack_fe = (byte)((uint)uVar7 >> 8);
  bStack_ff = (byte)((uint)uVar7 >> 0x10);
  local_100 = (byte)((uint)uVar7 >> 0x18);
  if (*(int *)(param_1 + 0x1cc) == 0) {
    if (__ZGV__ZZNK4dice4ref24rend7Color327getVec3EvE1v == '\0') {
      __ZGV__ZZNK4dice4ref24rend7Color327getVec3EvE1v = '\x01';
    }
    uStack_44 = (uint)bStack_ff;
    uStack_4c = (uint)bStack_fe;
    rend::Color32::getVec3()::v =
         (float)((double)CONCAT44(local_50,(uint)local_100) - 4503599627370496.0) / 255.0;
    DAT_009ba9e3 = 0;
    DAT_00975560 = (float)((double)CONCAT44(local_48,uStack_44) - 4503599627370496.0) / 255.0;
    DAT_00975564 = (float)((double)CONCAT44(local_50,uStack_4c) - 4503599627370496.0) / 255.0;
    iVar8 = (int)(rend::Color32::getVec3()::v * 0.5 * 255.0);
    local_40 = (longlong)iVar8;
    iVar1 = (int)(DAT_00975560 * 0.5 * 255.0);
    local_38 = (longlong)iVar1;
    iVar2 = (int)(DAT_00975564 * 0.5 * 255.0);
    local_30 = (longlong)iVar2;
    local_fc = CONCAT13((char)iVar8,CONCAT12((char)iVar1,0xff));
    local_fc._2_2_ = CONCAT11((char)iVar2,0xff);
    DAT_009b1d88 = local_fc;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x22,local_fc);
    iVar8 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x2b) == '\0') {
      iVar1 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x2b;
      *(int *)(iVar8 + 0x280) = iVar1 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x2b) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x6e0) = local_fc;
  }
  else {
    if (__ZGV__ZZNK4dice4ref24rend7Color327getVec3EvE1v == '\0') {
      __ZGV__ZZNK4dice4ref24rend7Color327getVec3EvE1v = '\x01';
    }
    uStack_4c = (uint)bStack_ff;
    uStack_44 = (uint)bStack_fe;
    rend::Color32::getVec3()::v =
         (float)((double)CONCAT44(local_48,(uint)local_100) - 4503599627370496.0) / 255.0;
    DAT_009ba9e3 = 0;
    DAT_00975560 = (float)((double)CONCAT44(local_50,uStack_4c) - 4503599627370496.0) / 255.0;
    DAT_00975564 = (float)((double)CONCAT44(local_48,uStack_44) - 4503599627370496.0) / 255.0;
    local_30 = (longlong)(int)(rend::Color32::getVec3()::v * 255.0);
    local_38 = (longlong)(int)(DAT_00975560 * 255.0);
    local_40 = (longlong)(int)(DAT_00975564 * 255.0);
    local_f8 = CONCAT13((char)(int)(rend::Color32::getVec3()::v * 255.0),
                        CONCAT12((char)(int)(DAT_00975560 * 255.0),0xff));
    local_f8._2_2_ = CONCAT11((char)(int)(DAT_00975564 * 255.0),0xff);
    DAT_009b1d88 = local_f8;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x22,local_f8);
    iVar8 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x2b) == '\0') {
      iVar1 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x2b;
      *(int *)(iVar8 + 0x280) = iVar1 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x2b) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x6e0) = local_f8;
  }
  DAT_009ba9d0 = 0;
  DAT_009b1a2c = 0;
  (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x89,0);
  iVar8 = rend::States::m_topStack;
  if (*(char *)(rend::States::m_topStack + 0x18) == '\0') {
    iVar1 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x18;
    *(int *)(iVar8 + 0x280) = iVar1 + 1;
    *(undefined1 *)(rend::States::m_topStack + 0x18) = 1;
  }
  *(undefined1 *)(rend::States::m_topStack + 900) = 0;
  DAT_009ba9bf = 0;
  DAT_009b19f8 = 1;
  (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x1b,1);
  iVar8 = rend::States::m_topStack;
  if (*(char *)(rend::States::m_topStack + 7) == '\0') {
    iVar1 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 7;
    *(int *)(iVar8 + 0x280) = iVar1 + 1;
    *(undefined1 *)(rend::States::m_topStack + 7) = 1;
  }
  *(undefined1 *)(rend::States::m_topStack + 0x350) = 1;
  DAT_009ba9c1 = 0;
  DAT_009b19f4 = 0;
  (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x18,0);
  iVar8 = rend::States::m_topStack;
  if (*(char *)(rend::States::m_topStack + 9) == '\0') {
    iVar1 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 9;
    *(int *)(iVar8 + 0x280) = iVar1 + 1;
    *(undefined1 *)(rend::States::m_topStack + 9) = 1;
  }
  *(undefined4 *)(rend::States::m_topStack + 0x34c) = 0;
  DAT_009ba9ce = 0;
  DAT_009b1fc8 = 1;
  (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x16,1);
  iVar8 = rend::States::m_topStack;
  if (*(char *)(rend::States::m_topStack + 0x16) == '\0') {
    iVar1 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x16;
    *(int *)(iVar8 + 0x280) = iVar1 + 1;
    *(undefined1 *)(rend::States::m_topStack + 0x16) = 1;
  }
  *(undefined4 *)(rend::States::m_topStack + 0x920) = 1;
  iVar8 = (**(code **)(*rend::renderView + 0x5c))();
  dVar10 = (double)(**(code **)(*terrainBase + 0x5c))(0,0);
  dVar10 = (double)_fabs((double)(float)((double)*(float *)(iVar8 + 0x34) - dVar10));
  *(float *)(param_1 + 0x44) = (float)dVar10;
  if (*(int *)(param_1 + 0x1cc) != 2) {
    fVar4 = *(float *)(param_1 + 0x74) * *(float *)(param_1 + 0x84) + DAT_009c3848;
    fVar6 = fVar4 * *(float *)(param_1 + 0x90);
    fVar5 = *(float *)(param_1 + 0x74) * *(float *)(param_1 + 0x88) + DAT_009c3844;
    if (fVar6 < 10.0) {
      if (fVar6 <= -10.0) {
        uVar3 = (uint)fVar6;
        local_30 = (longlong)(int)uVar3;
        uStack_44 = uVar3 ^ 0x80000000;
        fVar6 = fVar6 - (float)((double)(CONCAT44(local_48,uVar3) ^ 0x80000000) - 4503601774854144.0
                               );
      }
    }
    else {
      uVar3 = (uint)fVar6;
      local_30 = (longlong)(int)uVar3;
      uStack_4c = uVar3 ^ 0x80000000;
      fVar6 = fVar6 - (float)((double)(CONCAT44(local_50,uVar3) ^ 0x80000000) - 4503601774854144.0);
    }
    DAT_009c3844 = fVar5;
    DAT_009c3848 = fVar4;
    *(float *)(param_1 + 0xd8) = fVar6;
    fVar4 = fVar4 * *(float *)(param_1 + 0x94);
    if (fVar4 < 10.0) {
      if (fVar4 <= -10.0) {
        uVar3 = (uint)fVar4;
        local_30 = (longlong)(int)uVar3;
        uStack_44 = uVar3 ^ 0x80000000;
        fVar4 = fVar4 - (float)((double)(CONCAT44(local_48,uVar3) ^ 0x80000000) - 4503601774854144.0
                               );
      }
    }
    else {
      uVar3 = (uint)fVar4;
      local_30 = (longlong)(int)uVar3;
      uStack_4c = uVar3 ^ 0x80000000;
      fVar4 = fVar4 - (float)((double)(CONCAT44(local_50,uVar3) ^ 0x80000000) - 4503601774854144.0);
    }
    *(float *)(param_1 + 0xdc) = fVar4;
    fVar4 = fVar5 * *(float *)(param_1 + 0x98);
    if (fVar4 < 10.0) {
      if (fVar4 <= -10.0) {
        uVar3 = (uint)fVar4;
        local_30 = (longlong)(int)uVar3;
        uStack_44 = uVar3 ^ 0x80000000;
        fVar4 = fVar4 - (float)((double)(CONCAT44(local_48,uVar3) ^ 0x80000000) - 4503601774854144.0
                               );
      }
    }
    else {
      uVar3 = (uint)fVar4;
      local_30 = (longlong)(int)uVar3;
      uStack_4c = uVar3 ^ 0x80000000;
      fVar4 = fVar4 - (float)((double)(CONCAT44(local_50,uVar3) ^ 0x80000000) - 4503601774854144.0);
    }
    *(float *)(param_1 + 0x118) = fVar4;
    fVar5 = fVar5 * *(float *)(param_1 + 0x9c);
    if (fVar5 < 10.0) {
      if (fVar5 <= -10.0) {
        uVar3 = (uint)fVar5;
        local_30 = (longlong)(int)uVar3;
        uStack_44 = uVar3 ^ 0x80000000;
        fVar5 = fVar5 - (float)((double)(CONCAT44(local_48,uVar3) ^ 0x80000000) - 4503601774854144.0
                               );
      }
    }
    else {
      uVar3 = (uint)fVar5;
      local_30 = (longlong)(int)uVar3;
      uStack_4c = uVar3 ^ 0x80000000;
      fVar5 = fVar5 - (float)((double)(CONCAT44(local_50,uVar3) ^ 0x80000000) - 4503601774854144.0);
    }
    *(float *)(param_1 + 0x11c) = fVar5;
    *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_1 + 0x78);
    *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_1 + 0x78);
    *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_1 + 0x7c);
    *(undefined4 *)(param_1 + 0xfc) = *(undefined4 *)(param_1 + 0x7c);
    if (param_1[0x4d] != (IRenderView)0x0) {
      fVar5 = *(float *)(param_1 + 0x74) * *(float *)(param_1 + 0x8c) + DAT_009c3840;
      fVar4 = fVar5 * *(float *)(param_1 + 0xa0);
      if (fVar4 < 10.0) {
        if (fVar4 <= -10.0) {
          uVar3 = (uint)fVar4;
          local_30 = (longlong)(int)uVar3;
          uStack_44 = uVar3 ^ 0x80000000;
          fVar4 = fVar4 - (float)((double)(CONCAT44(local_48,uVar3) ^ 0x80000000) -
                                 4503601774854144.0);
        }
      }
      else {
        uVar3 = (uint)fVar4;
        local_30 = (longlong)(int)uVar3;
        uStack_4c = uVar3 ^ 0x80000000;
        fVar4 = fVar4 - (float)((double)(CONCAT44(local_50,uVar3) ^ 0x80000000) - 4503601774854144.0
                               );
      }
      DAT_009c3840 = fVar5;
      *(float *)(param_1 + 0x158) = fVar4;
      fVar5 = fVar5 * *(float *)(param_1 + 0xa4);
      if (fVar5 < 10.0) {
        if (fVar5 <= -10.0) {
          uVar3 = (uint)fVar5;
          local_30 = (longlong)(int)uVar3;
          uStack_44 = uVar3 ^ 0x80000000;
          fVar5 = fVar5 - (float)((double)(CONCAT44(local_48,uVar3) ^ 0x80000000) -
                                 4503601774854144.0);
        }
      }
      else {
        uVar3 = (uint)fVar5;
        local_30 = (longlong)(int)uVar3;
        uStack_4c = uVar3 ^ 0x80000000;
        fVar5 = fVar5 - (float)((double)(CONCAT44(local_50,uVar3) ^ 0x80000000) - 4503601774854144.0
                               );
      }
      *(float *)(param_1 + 0x15c) = fVar5;
      *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x80);
      *(undefined4 *)(param_1 + 0x13c) = *(undefined4 *)(param_1 + 0x80);
    }
    puVar9 = (undefined8 *)(**(code **)(*(int *)param_2 + 0x60))(param_2);
    uVar11 = puVar9[1];
    *(undefined8 *)(param_1 + 0x168) = *puVar9;
    *(undefined8 *)(param_1 + 0x170) = uVar11;
    uVar11 = puVar9[3];
    *(undefined8 *)(param_1 + 0x178) = puVar9[2];
    *(undefined8 *)(param_1 + 0x180) = uVar11;
    uVar11 = puVar9[5];
    *(undefined8 *)(param_1 + 0x188) = puVar9[4];
    *(undefined8 *)(param_1 + 400) = uVar11;
    uVar11 = puVar9[7];
    *(undefined8 *)(param_1 + 0x198) = puVar9[6];
    *(undefined8 *)(param_1 + 0x1a0) = uVar11;
    *(float *)(param_1 + 0x198) = 0.0;
    *(float *)(param_1 + 0x19c) = 0.0;
    *(float *)(param_1 + 0x1a0) = 0.0;
    BaseMatrix4<float>::BaseMatrix4(aBStack_d0,(BaseMatrix4 *)(param_1 + 0x168));
    BaseMatrix4<float>::setInverse
              ((BaseMatrix4<float> *)(param_1 + 0x168),(BaseMatrix4 *)aBStack_d0);
    BaseMatrix4<float>::BaseMatrix4();
    setRotateYDeg<float>(0x4066800000000000,aBStack_90);
    BaseMatrix4<float>::rotMult((BaseMatrix4<float> *)(param_1 + 0x168),aBStack_90);
  }
  return;
}


