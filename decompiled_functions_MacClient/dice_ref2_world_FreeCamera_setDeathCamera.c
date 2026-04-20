/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FreeCamera::setDeathCamera
 * Entry: 00169da0
 * Naming: semantic
 */


/* dice::ref2::world::FreeCamera::setDeathCamera(__bool8, dice::ref2::world::IObject*) */

void __thiscall
dice::ref2::world::FreeCamera::setDeathCamera(FreeCamera *this,char param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  bool bVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  float local_110;
  float fStack_10c;
  float local_108;
  float fStack_104;
  float local_100;
  float fStack_fc;
  float local_f8;
  float fStack_f4;
  float local_f0;
  float fStack_ec;
  float local_e8;
  float fStack_e4;
  float local_e0;
  float fStack_dc;
  float local_d8;
  float fStack_d4;
  float local_d0;
  float fStack_cc;
  float local_c8;
  float fStack_c4;
  float local_c0;
  float fStack_bc;
  float local_b8;
  float fStack_b4;
  float local_b0;
  float fStack_ac;
  float local_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (param_2 != '\x01') {
    this[0x1b8] = (FreeCamera)0x0;
    return;
  }
  this[0x1b8] = (FreeCamera)0x1;
  *(undefined4 *)(this + 0x170) = 0xffffffff;
  *(undefined4 *)(this + 0x1b4) = 0xffffffff;
  if (param_3 == (int *)0x0) {
    *(float *)(this + 0x15c) = -1.0;
    return;
  }
  puVar6 = (undefined8 *)(**(code **)(*param_3 + 0x38))(param_3);
  uVar9 = puVar6[1];
  *(undefined8 *)(this + 0x174) = *puVar6;
  *(undefined8 *)(this + 0x17c) = uVar9;
  uVar9 = puVar6[3];
  *(undefined8 *)(this + 0x184) = puVar6[2];
  *(undefined8 *)(this + 0x18c) = uVar9;
  uVar9 = puVar6[5];
  *(undefined8 *)(this + 0x194) = puVar6[4];
  *(undefined8 *)(this + 0x19c) = uVar9;
  uVar9 = puVar6[7];
  *(undefined8 *)(this + 0x1a4) = puVar6[6];
  *(undefined8 *)(this + 0x1ac) = uVar9;
  *(float *)(this + 0x15c) = 0.0;
  fVar1 = *(float *)(this + 0x1a4);
  fVar2 = *(float *)(this + 0x1a8);
  fVar3 = *(float *)(this + 0x1ac);
  uVar4 = (uint)fVar1 & 0x7f800000;
  if (uVar4 == 0x7f800000) {
    if (((uint)fVar1 & 0x7fffff) == 0) {
      iVar7 = 2;
    }
    else {
      iVar7 = 1;
    }
  }
  else if ((uVar4 < 0x7f800000) && (uVar4 == 0)) {
    if (((uint)fVar1 & 0x7fffff) == 0) {
      iVar7 = 3;
    }
    else {
      iVar7 = 5;
    }
  }
  else {
    iVar7 = 4;
  }
  if (iVar7 != 1) {
    uVar4 = (uint)fVar2 & 0x7f800000;
    if (uVar4 == 0x7f800000) {
      if (((uint)fVar2 & 0x7fffff) == 0) {
        iVar7 = 2;
      }
      else {
        iVar7 = 1;
      }
    }
    else if ((uVar4 < 0x7f800000) && (uVar4 == 0)) {
      if (((uint)fVar2 & 0x7fffff) == 0) {
        iVar7 = 3;
      }
      else {
        iVar7 = 5;
      }
    }
    else {
      iVar7 = 4;
    }
    if (iVar7 != 1) {
      uVar4 = (uint)fVar3 & 0x7f800000;
      if (uVar4 == 0x7f800000) {
        if (((uint)fVar3 & 0x7fffff) == 0) {
          iVar7 = 2;
        }
        else {
          iVar7 = 1;
        }
      }
      else if ((uVar4 < 0x7f800000) && (uVar4 == 0)) {
        if (((uint)fVar3 & 0x7fffff) == 0) {
          iVar7 = 3;
        }
        else {
          iVar7 = 5;
        }
      }
      else {
        iVar7 = 4;
      }
      if (iVar7 != 1) goto LAB_0016a120;
    }
  }
  followNextPlayer(this,0);
  if (*(int *)(this + 0x170) == -1) {
    if (__ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity == '\0') {
      local_e0 = 0.0;
      fStack_dc = 0.0;
      DAT_00975218 = 0;
      local_d8 = 0.0;
      fStack_d4 = 1.0;
      DAT_00975220 = 0x3f800000;
      local_f0 = 0.0;
      fStack_ec = 0.0;
      DAT_00975208 = 0;
      local_e8 = 1.0;
      fStack_e4 = 0.0;
      DAT_00975210 = 0x3f80000000000000;
      local_100 = 0.0;
      fStack_fc = 1.0;
      DAT_009751f8 = 0x3f800000;
      local_f8 = 0.0;
      fStack_f4 = 0.0;
      DAT_00975200 = 0;
      local_110 = 1.0;
      fStack_10c = 0.0;
      BaseMatrix4<float>::getIdentity()::identity = 0x3f80000000000000;
      local_108 = 0.0;
      fStack_104 = 0.0;
      DAT_009751f0 = 0;
      __ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity = '\x01';
    }
    local_90 = BaseMatrix4<float>::getIdentity()::identity;
    local_88 = DAT_009751f0;
    local_80 = DAT_009751f8;
    local_78 = DAT_00975200;
    local_70 = DAT_00975208;
    local_68 = DAT_00975210;
    local_60 = DAT_00975218;
    local_58 = DAT_00975220;
    (**(code **)(*(int *)this + 0x3c))(this,&local_90);
    iVar7 = bf::getBFPlayer(*(IPlayer **)(this + 0x128));
    puVar8 = (undefined4 *)bf::Setup::getBeforeSpawnCameraPosition(bf::setup,*(int *)(iVar7 + 0x8c))
    ;
    local_128 = *puVar8;
    local_124 = puVar8[1];
    local_120 = puVar8[2];
    (**(code **)(*(int *)this + 0x34))(this,&local_128);
    *(float *)(this + 0x15c) = -1.0;
  }
LAB_0016a120:
  bVar5 = false;
  if (((fVar1 == 0.0) && (fVar2 == 0.0)) && (fVar3 == 0.0)) {
    bVar5 = true;
  }
  if ((bVar5) && (followNextPlayer(this,0), *(int *)(this + 0x170) == -1)) {
    if (__ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity == '\0') {
      local_a0 = 0.0;
      fStack_9c = 0.0;
      DAT_00975218 = 0;
      local_98 = 0.0;
      fStack_94 = 1.0;
      DAT_00975220 = 0x3f800000;
      local_b0 = 0.0;
      fStack_ac = 0.0;
      DAT_00975208 = 0;
      local_a8 = 1.0;
      fStack_a4 = 0.0;
      DAT_00975210 = 0x3f80000000000000;
      local_c0 = 0.0;
      fStack_bc = 1.0;
      DAT_009751f8 = 0x3f800000;
      local_b8 = 0.0;
      fStack_b4 = 0.0;
      DAT_00975200 = 0;
      local_d0 = 1.0;
      fStack_cc = 0.0;
      BaseMatrix4<float>::getIdentity()::identity = 0x3f80000000000000;
      local_c8 = 0.0;
      fStack_c4 = 0.0;
      DAT_009751f0 = 0;
      __ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity = '\x01';
    }
    local_50 = BaseMatrix4<float>::getIdentity()::identity;
    local_48 = DAT_009751f0;
    local_40 = DAT_009751f8;
    local_38 = DAT_00975200;
    local_30 = DAT_00975208;
    local_28 = DAT_00975210;
    local_20 = DAT_00975218;
    local_18 = DAT_00975220;
    (**(code **)(*(int *)this + 0x3c))(this,&local_50);
    iVar7 = bf::getBFPlayer(*(IPlayer **)(this + 0x128));
    puVar8 = (undefined4 *)bf::Setup::getBeforeSpawnCameraPosition(bf::setup,*(int *)(iVar7 + 0x8c))
    ;
    local_11c = *puVar8;
    local_118 = puVar8[1];
    local_114 = puVar8[2];
    (**(code **)(*(int *)this + 0x34))(this,&local_11c);
    *(float *)(this + 0x15c) = -1.0;
  }
  return;
}


