// Original: setScale
// Cleaned: setScale
// Address: 0x08387190


/* dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,
   dice::ref2::geom::AnimatedMeshTemplate>::setScale(dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::geom::
BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>::setScale
          (BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>
           *this,Vec3 *param_1)

{
  float fVar1;
  bool bVar2;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  componentWiseDiv<float,dice::ref2::VectorTraits3<float>>
            ((ref2 *)&local_3c,(BaseVector3 *)param_1,(BaseVector3 *)(this + 0x50));
  local_2c = local_3c;
  local_28 = local_38;
  local_24 = local_34;
  *(float *)(this + 0x28) = local_3c * *(float *)(this + 0x28);
  *(float *)(this + 0x2c) = local_38 * *(float *)(this + 0x2c);
  *(float *)(this + 0x30) = local_34 * *(float *)(this + 0x30);
  *(float *)(this + 0x34) = local_3c * *(float *)(this + 0x34);
  *(float *)(this + 0x38) = local_38 * *(float *)(this + 0x38);
  *(float *)(this + 0x3c) = local_34 * *(float *)(this + 0x3c);
  this[0x48] = (BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>
                )0x1;
  LocalBoundingBox::calcRadius((LocalBoundingBox *)(this + 0x28));
  *(undefined4 *)(this + 0x4c) = *(undefined4 *)(this + 0x40);
  *(undefined4 *)(this + 0x50) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x54) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x58) = *(undefined4 *)(param_1 + 8);
  *(float *)(this + 0x60) = *(float *)(this + 0x50);
  if (*(float *)(this + 0x50) < *(float *)(this + 0x54)) {
    *(float *)(this + 0x60) = *(float *)(this + 0x54);
  }
  if (*(float *)(this + 0x60) < *(float *)(this + 0x58)) {
    *(float *)(this + 0x60) = *(float *)(this + 0x58);
  }
  bVar2 = false;
  local_3c = 1.0;
  local_38 = 1.0;
  local_34 = 1.0;
  fVar1 = *(float *)(this + 0x50);
  if ((((byte)(fVar1 < 1.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar1 == 1.0) << 0xe) >> 8)) == 0x40) &&
      (fVar1 = *(float *)(this + 0x54),
      (byte)(fVar1 < 1.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == 1.0) << 0xe) >> 8)) == 0x40)) &&
     (fVar1 = *(float *)(this + 0x58),
     (byte)(fVar1 < 1.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
           (byte)((ushort)((ushort)(fVar1 == 1.0) << 0xe) >> 8)) == 0x40)) {
    bVar2 = true;
  }
  this[0xac] = (BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>
                )!bVar2;
  updateStates(this);
  return;
}

