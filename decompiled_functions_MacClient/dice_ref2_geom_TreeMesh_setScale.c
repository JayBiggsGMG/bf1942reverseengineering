/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeMesh::setScale
 * Entry: 0032cb68
 * Naming: semantic
 */


/* dice::ref2::geom::TreeMesh::setScale(dice::ref2::Vec3 const&) */

void __thiscall dice::ref2::geom::TreeMesh::setScale(TreeMesh *this,Vec3 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  float local_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  componentWiseDiv<float,dice::ref2::VectorTraits3<float>>
            ((ref2 *)&local_84,param_1,(longlong)(int)this + 0x88);
  *(float *)(this + 0x1c) = *(float *)(this + 0x1c) * local_84;
  *(float *)(this + 0x20) = *(float *)(this + 0x20) * local_80;
  *(float *)(this + 0x24) = *(float *)(this + 0x24) * local_7c;
  *(float *)(this + 0x28) = *(float *)(this + 0x28) * local_84;
  *(float *)(this + 0x2c) = *(float *)(this + 0x2c) * local_80;
  *(float *)(this + 0x30) = *(float *)(this + 0x30) * local_7c;
  this[0x3c] = (TreeMesh)0x1;
  LocalBoundingBox::calcRadius();
  *(undefined4 *)(this + 0x84) = *(undefined4 *)(this + 0x34);
  componentWiseDiv<float,dice::ref2::VectorTraits3<float>>
            ((ref2 *)&local_6c,param_1,(longlong)(int)this + 0x88);
  local_78 = local_6c;
  fVar1 = *(float *)(this + 0x40);
  local_74 = local_68;
  local_70 = local_64;
  *(float *)(this + 0x40) = fVar1 * local_6c;
  fVar2 = *(float *)(this + 0x44);
  *(float *)(this + 0x44) = fVar2 * local_68;
  fVar3 = *(float *)(this + 0x48);
  *(float *)(this + 0x48) = fVar3 * local_64;
  fVar4 = *(float *)(this + 0x4c);
  *(float *)(this + 0x4c) = fVar4 * local_6c;
  local_24 = fVar1 * local_6c + fVar4 * local_6c;
  fVar1 = *(float *)(this + 0x50);
  *(float *)(this + 0x50) = fVar1 * local_68;
  local_20 = fVar2 * local_68 + fVar1 * local_68;
  fVar1 = *(float *)(this + 0x54);
  *(float *)(this + 0x54) = fVar1 * local_64;
  local_1c = fVar3 * local_64 + fVar1 * local_64;
  this[0x60] = (TreeMesh)0x1;
  VectorTraits3<float>::clip(&local_24);
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_30,0.5);
  local_60 = local_30;
  *(undefined4 *)(this + 100) = local_30;
  *(undefined4 *)(this + 0x68) = local_2c;
  *(undefined4 *)(this + 0x6c) = local_28;
  local_5c = local_2c;
  local_58 = local_28;
  if (this[0x60] != (TreeMesh)0x0) {
    LocalBoundingBox::calcRadius();
  }
  *(float *)(this + 0x70) = *(float *)(this + 0x5c);
  if (*(float *)(this + 0x5c) == 0.0) {
    local_50 = 1.0;
    fStack_4c = 1.0;
    local_48 = 1.0;
    fStack_44 = 1.0;
    *(undefined8 *)(this + 0x74) = 0x3f8000003f800000;
    *(undefined8 *)(this + 0x7c) = 0x3f8000003f800000;
  }
  else {
    fStack_34 = 1.0;
    local_40 = 1.0 / (*(float *)(this + 0x4c) - *(float *)(this + 0x40));
    fStack_3c = 1.0 / (*(float *)(this + 0x50) - *(float *)(this + 0x44));
    local_38 = 1.0 / (*(float *)(this + 0x54) - *(float *)(this + 0x48));
    *(ulonglong *)(this + 0x74) = CONCAT44(local_40,fStack_3c);
    *(ulonglong *)(this + 0x7c) = CONCAT44(local_38,1.0);
  }
  uVar5 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x88) = *(undefined4 *)param_1;
  uVar6 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x8c) = uVar5;
  *(undefined4 *)(this + 0x90) = uVar6;
  *(float *)(this + 0x94) = *(float *)(this + 0x88);
  if (*(float *)(this + 0x88) < *(float *)(this + 0x8c)) {
    *(float *)(this + 0x94) = *(float *)(this + 0x8c);
  }
  if (*(float *)(this + 0x94) < *(float *)(this + 0x90)) {
    *(float *)(this + 0x94) = *(float *)(this + 0x90);
  }
  updateStates(this);
  updateBillboard(this);
  updateLightConstants(this);
  return;
}


