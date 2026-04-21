// Original: setScale
// Cleaned: setScale
// Address: 0x083C19C0


/* dice::ref2::geom::TreeMesh::setScale(dice::ref2::Vec3 const&) */

void __thiscall dice::ref2::geom::TreeMesh::setScale(TreeMesh *this,Vec3 *param_1)

{
  float fVar1;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  componentWiseDiv<float,dice::ref2::VectorTraits3<float>>
            ((ref2 *)&local_3c,(BaseVector3 *)param_1,(BaseVector3 *)(this + 0x88));
  local_2c = local_3c;
  local_28 = local_38;
  local_24 = local_34;
  *(float *)(this + 0x1c) = local_3c * *(float *)(this + 0x1c);
  *(float *)(this + 0x20) = local_38 * *(float *)(this + 0x20);
  *(float *)(this + 0x24) = local_34 * *(float *)(this + 0x24);
  *(float *)(this + 0x28) = local_3c * *(float *)(this + 0x28);
  *(float *)(this + 0x2c) = local_38 * *(float *)(this + 0x2c);
  *(float *)(this + 0x30) = local_34 * *(float *)(this + 0x30);
  this[0x3c] = (TreeMesh)0x1;
  LocalBoundingBox::calcRadius((LocalBoundingBox *)(this + 0x1c));
  *(undefined4 *)(this + 0x84) = *(undefined4 *)(this + 0x34);
  componentWiseDiv<float,dice::ref2::VectorTraits3<float>>
            ((ref2 *)&local_2c,(BaseVector3 *)param_1,(BaseVector3 *)(this + 0x88));
  local_3c = local_2c;
  local_38 = local_28;
  local_34 = local_24;
  fVar1 = *(float *)(this + 0x40);
  *(float *)(this + 0x40) = local_2c * fVar1;
  *(float *)(this + 0x44) = local_28 * *(float *)(this + 0x44);
  *(float *)(this + 0x48) = local_24 * *(float *)(this + 0x48);
  local_4c = local_2c * fVar1 + local_2c * *(float *)(this + 0x4c);
  *(float *)(this + 0x4c) = local_2c * *(float *)(this + 0x4c);
  *(float *)(this + 0x50) = local_28 * *(float *)(this + 0x50);
  *(float *)(this + 0x54) = local_24 * *(float *)(this + 0x54);
  this[0x60] = (TreeMesh)0x1;
  local_48 = *(float *)(this + 0x50) + *(float *)(this + 0x44);
  local_44 = *(float *)(this + 0x54) + *(float *)(this + 0x48);
  operator*((ref2 *)&local_2c,0.5,(BaseVector3 *)&local_4c);
  local_38 = local_28;
  local_3c = local_2c;
  local_34 = local_24;
  *(float *)(this + 100) = local_2c;
  *(float *)(this + 0x68) = local_28;
  *(float *)(this + 0x6c) = local_24;
  if (this[0x60] != (TreeMesh)0x0) {
    LocalBoundingBox::calcRadius((LocalBoundingBox *)(this + 0x40));
  }
  fVar1 = *(float *)(this + 0x5c);
  *(float *)(this + 0x70) = fVar1;
  if ((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) == 0x40) {
    local_4c = 1.0;
    local_48 = 1.0;
    local_44 = 1.0;
  }
  else {
    local_4c = 1.0 / (*(float *)(this + 0x4c) - *(float *)(this + 0x40));
    local_48 = 1.0 / (*(float *)(this + 0x50) - *(float *)(this + 0x44));
    local_44 = 1.0 / (*(float *)(this + 0x54) - *(float *)(this + 0x48));
  }
  local_40 = 0x3f800000;
  *(float *)(this + 0x74) = local_4c;
  *(float *)(this + 0x78) = local_48;
  *(float *)(this + 0x7c) = local_44;
  *(undefined4 *)(this + 0x80) = 0x3f800000;
  *(undefined4 *)(this + 0x88) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x8c) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x90) = *(undefined4 *)(param_1 + 8);
  *(float *)(this + 0x94) = *(float *)(this + 0x88);
  if (*(float *)(this + 0x88) < *(float *)(this + 0x8c)) {
    *(float *)(this + 0x94) = *(float *)(this + 0x8c);
  }
  if (*(float *)(this + 0x94) < *(float *)(this + 0x90)) {
    *(float *)(this + 0x94) = *(float *)(this + 0x90);
  }
  updateStates(this);
  updateBillboard(this);
  updateLightConstants();
  return;
}

