/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeMesh::TreeMesh
 * Entry: 0032be38
 * Naming: semantic
 */


/* dice::ref2::geom::TreeMesh::TreeMesh(dice::ref2::geom::TreeMeshTemplate&) */

void __thiscall dice::ref2::geom::TreeMesh::TreeMesh(TreeMesh *this,TreeMeshTemplate *param_1)

{
  undefined4 uVar1;
  int iVar2;
  CollisionSwayer *this_00;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  float local_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  uint uStack_2c;
  undefined4 local_28;
  uint uStack_24;
  undefined4 local_20;
  uint uStack_1c;
  
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_00967810;
  *(undefined **)this = &DAT_009677d8;
  *(undefined **)this = &DAT_0096de00;
  *(undefined **)(this + 4) = &DAT_00966b88;
  *(undefined **)(this + 4) = &DAT_0096b8f0;
  *(undefined **)(this + 8) = &DAT_00966b88;
  *(undefined **)(this + 8) = &DAT_0096ac60;
  *(undefined **)(this + 0xc) = &DAT_00966b88;
  *(undefined ***)this = &PTR_addRef_009215f8;
  *(undefined ***)(this + 4) = &PTR_addRef_00921674;
  *(undefined ***)(this + 8) = &PTR_addRef_00921690;
  *(undefined ***)(this + 0xc) = &PTR_addRef_009216a8;
  *(undefined ***)(this + 0x10) = &PTR_addRef_009216c0;
  *(undefined4 *)(this + 0x14) = 1;
  *(TreeMeshTemplate **)(this + 0x18) = param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(this + 0x20) = uVar1;
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x58);
  uVar1 = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(this + 0x2c) = uVar1;
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)(this + 0x34) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x6c);
  this[0x3c] = *(TreeMesh *)(param_1 + 0x70);
  uVar1 = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(this + 0x44) = uVar1;
  *(undefined4 *)(this + 0x48) = *(undefined4 *)(param_1 + 0x7c);
  uVar1 = *(undefined4 *)(param_1 + 0x84);
  *(undefined4 *)(this + 0x4c) = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)(this + 0x50) = uVar1;
  *(undefined4 *)(this + 0x54) = *(undefined4 *)(param_1 + 0x88);
  *(undefined4 *)(this + 0x58) = *(undefined4 *)(param_1 + 0x8c);
  *(undefined4 *)(this + 0x5c) = *(undefined4 *)(param_1 + 0x90);
  this[0x60] = *(TreeMesh *)(param_1 + 0x94);
  *(float *)(this + 100) = 0.0;
  *(float *)(this + 0x68) = 0.0;
  *(float *)(this + 0x6c) = 0.0;
  uVar1 = *(undefined4 *)(param_1 + 0xf0);
  *(undefined4 *)(this + 0x88) = *(undefined4 *)(param_1 + 0xec);
  *(undefined4 *)(this + 0x8c) = uVar1;
  *(undefined4 *)(this + 0x90) = *(undefined4 *)(param_1 + 0xf4);
  this[0x98] = (TreeMesh)0xff;
  this[0x99] = (TreeMesh)0xff;
  this[0x9a] = (TreeMesh)0xff;
  this[0x9b] = (TreeMesh)0xff;
  *(float *)(this + 0x120) = 0.0;
  *(float *)(this + 0x124) = 0.0;
  *(float *)(this + 0x128) = 0.0;
  *(float *)(this + 300) = 0.0;
  *(float *)(this + 0x130) = 0.0;
  *(float *)(this + 0x134) = 0.0;
  *(float *)(this + 0x15c) = 0.0;
  *(float *)(this + 0x160) = 0.0;
  this[0x164] = (TreeMesh)0xff;
  this[0x165] = (TreeMesh)0xff;
  this[0x166] = (TreeMesh)0xff;
  this[0x167] = (TreeMesh)0xff;
  *(float *)(this + 0x168) = 0.0;
  *(float *)(this + 0x16c) = 0.0;
  *(float *)(this + 0x170) = 0.0;
  *(float *)(this + 0x178) = 0.0;
  *(float *)(this + 0x17c) = 0.0;
  if (__ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity == '\0') {
    local_58 = 0.0;
    fStack_54 = 0.0;
    local_50 = 0.0;
    DAT_00975218 = 0;
    fStack_4c = 1.0;
    DAT_00975220 = 0x3f800000;
    local_68 = 0.0;
    fStack_64 = 0.0;
    DAT_00975208 = 0;
    local_60 = 1.0;
    fStack_5c = 0.0;
    DAT_00975210 = 0x3f80000000000000;
    local_78 = 0.0;
    fStack_74 = 1.0;
    DAT_009751f8 = 0x3f800000;
    local_70 = 0.0;
    fStack_6c = 0.0;
    DAT_00975200 = 0;
    local_88 = 1.0;
    fStack_84 = 0.0;
    BaseMatrix4<float>::getIdentity()::identity = 0x3f80000000000000;
    local_80 = 0.0;
    fStack_7c = 0.0;
    DAT_009751f0 = 0;
    __ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity = '\x01';
  }
  *(undefined8 **)(this + 0x9c) = &BaseMatrix4<float>::getIdentity()::identity;
  *(float *)(this + 0xa0) = 1.0;
  *(float *)(this + 0xa4) = 0.0;
  *(float *)(this + 0xa8) = 0.0;
  *(float *)(this + 0xac) = 0.0;
  *(float *)(this + 0xb0) = 0.0;
  *(float *)(this + 0xb4) = 1.0;
  *(float *)(this + 0xb8) = 0.0;
  *(float *)(this + 0xbc) = 0.0;
  *(float *)(this + 0xc0) = 0.0;
  *(float *)(this + 0xc4) = 0.0;
  *(float *)(this + 200) = 1.0;
  *(float *)(this + 0xcc) = 0.0;
  *(float *)(this + 0xd0) = 0.0;
  *(float *)(this + 0xd4) = 0.0;
  *(float *)(this + 0xd8) = 0.0;
  *(float *)(this + 0xdc) = 1.0;
  if (this[0x3c] != (TreeMesh)0x0) {
    LocalBoundingBox::calcRadius();
  }
  *(undefined4 *)(this + 0x84) = *(undefined4 *)(this + 0x34);
  local_34 = *(float *)(this + 0x48) + *(float *)(this + 0x54);
  local_38 = *(float *)(this + 0x44) + *(float *)(this + 0x50);
  local_3c = *(float *)(this + 0x40) + *(float *)(this + 0x4c);
  VectorTraits3<float>::clip(&local_3c);
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_48,0.5);
  local_b4 = local_48;
  *(undefined4 *)(this + 100) = local_48;
  *(undefined4 *)(this + 0x68) = local_44;
  *(undefined4 *)(this + 0x6c) = local_40;
  local_b0 = local_44;
  local_ac = local_40;
  if (this[0x60] != (TreeMesh)0x0) {
    LocalBoundingBox::calcRadius();
  }
  *(float *)(this + 0x70) = *(float *)(this + 0x5c);
  if (*(float *)(this + 0x5c) == 0.0) {
    local_a8 = 1.0;
    fStack_a4 = 1.0;
    local_a0 = 1.0;
    fStack_9c = 1.0;
    *(undefined8 *)(this + 0x74) = 0x3f8000003f800000;
    *(undefined8 *)(this + 0x7c) = 0x3f8000003f800000;
  }
  else {
    fStack_8c = 1.0;
    local_98 = 1.0 / (*(float *)(this + 0x4c) - *(float *)(this + 0x40));
    fStack_94 = 1.0 / (*(float *)(this + 0x50) - *(float *)(this + 0x44));
    local_90 = 1.0 / (*(float *)(this + 0x54) - *(float *)(this + 0x48));
    *(ulonglong *)(this + 0x74) = CONCAT44(local_98,fStack_94);
    *(ulonglong *)(this + 0x7c) = CONCAT44(local_90,1.0);
  }
  (**(code **)**(undefined4 **)(this + 0x18))();
  (**(code **)(*(int *)this + 0x30))(this,(ulonglong)*(uint *)(this + 0x18) + 0xf8);
  iVar2 = *(int *)(this + 0x18);
  local_c0 = *(float *)(iVar2 + 0xec);
  local_bc = *(float *)(iVar2 + 0xf0);
  local_b8 = *(float *)(iVar2 + 0xf4);
  iVar2 = _rand();
  uStack_2c = iVar2 % 0xff ^ 0x80000000;
  local_30 = 0x43300000;
  local_c0 = (float)(((((double)CONCAT44(0x43300000,uStack_2c) - 4503601774854144.0) * 0.6) / 255.0)
                     * -0.3 + (double)local_c0);
  iVar2 = _rand();
  uStack_24 = iVar2 % 0xff ^ 0x80000000;
  local_28 = 0x43300000;
  local_bc = (float)(((((double)CONCAT44(0x43300000,uStack_24) - 4503601774854144.0) * 0.6) / 255.0)
                     * -0.3 + (double)local_bc);
  iVar2 = _rand();
  uStack_1c = iVar2 % 0xff ^ 0x80000000;
  local_20 = 0x43300000;
  local_b8 = (float)(((((double)CONCAT44(0x43300000,uStack_1c) - 4503601774854144.0) * 0.6) / 255.0)
                     * -0.3 + (double)local_b8);
  (**(code **)(*(int *)this + 0x48))(this,&local_c0);
  this[0x158] = (TreeMesh)0x0;
  *(float *)(this + 0x15c) = 0.0;
  *(float *)(this + 0x160) = 0.0;
  (**(code **)(*treeRenderer + 0x14))(treeRenderer,this);
  this_00 = operator_new(0x20);
  if (this_00 != (CollisionSwayer *)0x0) {
    CollisionSwayer::CollisionSwayer(this_00);
  }
  *(CollisionSwayer **)(this + 0x174) = this_00;
  updateBillboardColor(this);
  return;
}


