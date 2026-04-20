// Original: TreeMesh
// Cleaned: TreeMesh
// Address: 0x083C0AD0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::TreeMesh::TreeMesh(dice::ref2::geom::TreeMeshTemplate&) */

void __thiscall dice::ref2::geom::TreeMesh::TreeMesh(TreeMesh *this,TreeMeshTemplate *param_1)

{
  float fVar1;
  TreeMesh TVar2;
  float fVar3;
  int iVar4;
  CollisionSwayer *this_00;
  undefined4 extraout_ECX;
  undefined4 uVar5;
  undefined4 extraout_ECX_00;
  undefined4 uVar6;
  BaseVector3 *pBVar7;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  *(undefined ***)this = &PTR_addRef_086f5668;
  *(TreeMeshTemplate **)(this + 0x18) = param_1;
  *(undefined ***)(this + 4) = &PTR_addRef_086f56e4;
  *(undefined ***)(this + 8) = &PTR_addRef_086f5700;
  *(undefined ***)(this + 0xc) = &PTR_addRef_086f5718;
  *(undefined ***)(this + 0x10) = &PTR_addRef_086f5730;
  *(undefined4 *)(this + 0x14) = 1;
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(this + 0x34) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 100);
  this[0x3c] = *(TreeMesh *)(param_1 + 0x68);
  *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(this + 0x44) = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)(this + 0x48) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(this + 0x4c) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(this + 0x50) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)(this + 0x54) = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)(this + 0x58) = *(undefined4 *)(param_1 + 0x84);
  *(undefined4 *)(this + 0x5c) = *(undefined4 *)(param_1 + 0x88);
  TVar2 = *(TreeMesh *)(param_1 + 0x8c);
  *(undefined4 *)(this + 100) = 0;
  this[0x60] = TVar2;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x88) = *(undefined4 *)(param_1 + 0xd4);
  *(undefined4 *)(this + 0x8c) = *(undefined4 *)(param_1 + 0xd8);
  *(undefined4 *)(this + 0x90) = *(undefined4 *)(param_1 + 0xdc);
  this[0x98] = (TreeMesh)0xff;
  this[0x9a] = (TreeMesh)0xff;
  this[0x99] = (TreeMesh)0xff;
  this[0x9b] = (TreeMesh)0xff;
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined4 *)(this + 0x124) = 0;
  *(undefined4 *)(this + 0x128) = 0;
  *(undefined4 *)(this + 300) = 0;
  *(undefined4 *)(this + 0x130) = 0;
  *(undefined4 *)(this + 0x134) = 0;
  *(undefined4 *)(this + 0x15c) = 0;
  *(undefined4 *)(this + 0x160) = 0;
  this[0x164] = (TreeMesh)0xff;
  this[0x166] = (TreeMesh)0xff;
  this[0x165] = (TreeMesh)0xff;
  this[0x167] = (TreeMesh)0xff;
  *(undefined4 *)(this + 0x168) = 0;
  *(undefined4 *)(this + 0x16c) = 0;
  *(undefined4 *)(this + 0x170) = 0;
  *(undefined4 *)(this + 0x178) = 0;
  *(undefined4 *)(this + 0x17c) = 0;
  if (BaseMatrix4<float>::getIdentity()::identity == '\0') {
    local_2c = 0x3f800000;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_3c,0.0,1.0,0.0,0.0);
    BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_4c,0.0,0.0,1.0,0.0);
    BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_5c,0.0,0.0,0.0,1.0);
    BaseMatrix4<float>::getIdentity()::identity = local_2c;
    DAT_08770144 = local_28;
    DAT_08770148 = local_24;
    _DAT_0877014c = local_20;
    DAT_08770150 = local_3c;
    DAT_08770154 = local_38;
    DAT_08770158 = local_34;
    _DAT_0877015c = local_30;
    DAT_08770160 = local_4c;
    DAT_08770164 = local_48;
    DAT_08770168 = local_44;
    _DAT_0877016c = local_40;
    DAT_08770170 = local_5c;
    DAT_08770174 = local_58;
    DAT_08770178 = local_54;
    _DAT_0877017c = local_50;
    BaseMatrix4<float>::getIdentity()::identity = '\x01';
  }
  *(undefined4 **)(this + 0x9c) = &BaseMatrix4<float>::getIdentity()::identity;
  *(undefined4 *)(this + 0xa0) = 0x3f800000;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0xb0),0.0,1.0,0.0,0.0);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0xc0),0.0,0.0,1.0,0.0);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0xd0),0.0,0.0,0.0,1.0);
  uVar5 = extraout_ECX;
  if (this[0x3c] != (TreeMesh)0x0) {
    LocalBoundingBox::calcRadius((LocalBoundingBox *)(this + 0x1c));
    uVar5 = extraout_ECX_00;
  }
  *(undefined4 *)(this + 0x84) = *(undefined4 *)(this + 0x34);
  local_3c = *(float *)(this + 0x4c) + *(float *)(this + 0x40);
  local_38 = *(float *)(this + 0x50) + *(float *)(this + 0x44);
  local_34 = *(float *)(this + 0x54) + *(float *)(this + 0x48);
  pBVar7 = (BaseVector3 *)&local_3c;
  uVar6 = 0x3f000000;
  operator*((ref2 *)&local_4c,0.5,pBVar7);
  local_58 = (float)local_48;
  local_5c = (float)local_4c;
  local_54 = (float)local_44;
  *(undefined4 *)(this + 100) = local_4c;
  *(undefined4 *)(this + 0x68) = local_48;
  *(undefined4 *)(this + 0x6c) = local_44;
  if (this[0x60] != (TreeMesh)0x0) {
    LocalBoundingBox::calcRadius((LocalBoundingBox *)(this + 0x40));
  }
  fVar1 = *(float *)(this + 0x5c);
  *(float *)(this + 0x70) = fVar1;
  if ((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) == 0x40) {
    local_5c = 1.0;
    local_58 = 1.0;
    local_54 = 1.0;
  }
  else {
    local_5c = 1.0 / (*(float *)(this + 0x4c) - *(float *)(this + 0x40));
    local_58 = 1.0 / (*(float *)(this + 0x50) - *(float *)(this + 0x44));
    local_54 = 1.0 / (*(float *)(this + 0x54) - *(float *)(this + 0x48));
  }
  local_50 = 0x3f800000;
  *(float *)(this + 0x74) = local_5c;
  *(float *)(this + 0x78) = local_58;
  *(float *)(this + 0x7c) = local_54;
  *(undefined4 *)(this + 0x80) = 0x3f800000;
  (**(code **)**(undefined4 **)(this + 0x18))(*(undefined4 **)(this + 0x18),uVar6,pBVar7,uVar5);
  setColor(this,(Vec3 *)(*(int *)(this + 0x18) + 0xe0));
  iVar4 = *(int *)(this + 0x18);
  fVar1 = *(float *)(iVar4 + 0xd4);
  local_58 = *(float *)(iVar4 + 0xd8);
  local_54 = *(float *)(iVar4 + 0xdc);
  local_5c = fVar1;
  iVar4 = rand();
  fVar3 = local_58;
  local_5c = (((float)(iVar4 % 0xff) * (float)_DAT_0869dec8) / (float)_DAT_0869ded0) *
             (float)_DAT_0869ded8 + fVar1;
  iVar4 = rand();
  fVar1 = local_54;
  local_58 = (((float)(iVar4 % 0xff) * (float)_DAT_0869dec8) / (float)_DAT_0869ded0) *
             (float)_DAT_0869ded8 + fVar3;
  iVar4 = rand();
  local_54 = (((float)(iVar4 % 0xff) * (float)_DAT_0869dec8) / (float)_DAT_0869ded0) *
             (float)_DAT_0869ded8 + fVar1;
  setScale(this,(Vec3 *)&local_5c);
  this[0x158] = (TreeMesh)0x0;
  *(undefined4 *)(this + 0x15c) = 0;
  *(undefined4 *)(this + 0x160) = 0;
  this_00 = operator_new(0x20);
  CollisionSwayer::CollisionSwayer(this_00);
  *(CollisionSwayer **)(this + 0x174) = this_00;
  updateBillboardColor();
  return;
}

