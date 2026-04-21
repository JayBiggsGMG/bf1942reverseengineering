// Original: resetCameraView
// Cleaned: resetCameraView
// Address: 0x081B1150


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::Camera::resetCameraView() */

void __thiscall dice::ref2::world::Camera::resetCameraView(Camera *this)

{
  float fVar1;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_5c [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_4c [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_3c [16];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  fVar1 = *(float *)(this + 0x150);
  if ((byte)(fVar1 < _DAT_086648ec |
             (byte)((ushort)((ushort)(NAN(fVar1) || NAN(_DAT_086648ec)) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == _DAT_086648ec) << 0xe) >> 8)) != 0x40) {
    resetTempCamera(this);
  }
  std::_List_base<dice::ref2::world::Camera::Frame,std::allocator<dice::ref2::world::Camera::Frame>>
  ::clear((_List_base<dice::ref2::world::Camera::Frame,std::allocator<dice::ref2::world::Camera::Frame>>
           *)(this + 0x1e0));
  *(undefined4 *)(this + 0x14c) = 3;
  (**(code **)(*(int *)this + 0xe8))(this,3,0,0);
  *(undefined4 *)(this + 0x250) = 3;
  *(undefined4 *)(this + 0x19c) = 0x3f800000;
  *(undefined4 *)(this + 0x1a0) = 0;
  *(undefined4 *)(this + 0x1a4) = 0;
  *(undefined4 *)(this + 0x1ac) = 0;
  *(undefined4 *)(this + 0x1b0) = 0x3f800000;
  *(undefined4 *)(this + 0x1b4) = 0;
  *(undefined4 *)(this + 0x1bc) = 0;
  *(undefined4 *)(this + 0x1c0) = 0;
  *(undefined4 *)(this + 0x1c4) = 0x3f800000;
  *(undefined4 *)(this + 0x1cc) = 0;
  *(undefined4 *)(this + 0x1d0) = 0;
  *(undefined4 *)(this + 0x1d4) = 0;
  local_28 = 0;
  local_24 = 0xbf800000;
  local_2c = 0;
  *(undefined4 *)(this + 0x204) = 0;
  *(undefined4 *)(this + 0x20c) = 0xbf800000;
  *(undefined4 *)(this + 0x208) = 0;
  if (BaseMatrix4<float>::getIdentity()::identity == '\0') {
    local_2c = 0x3f800000;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    BaseVector4<float,dice::ref2::VectorTraits4<float>>::set(local_3c,0.0,1.0,0.0,0.0);
    BaseVector4<float,dice::ref2::VectorTraits4<float>>::set(local_4c,0.0,0.0,1.0,0.0);
    BaseVector4<float,dice::ref2::VectorTraits4<float>>::set(local_5c,0.0,0.0,0.0,1.0);
    BaseMatrix4<float>::set
              ((BaseMatrix4<float> *)&BaseMatrix4<float>::getIdentity()::identity,
               (BaseVector4 *)&local_2c,(BaseVector4 *)local_3c,(BaseVector4 *)local_4c,
               (BaseVector4 *)local_5c);
    BaseMatrix4<float>::getIdentity()::identity = '\x01';
  }
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x210),
             BaseMatrix4<float>::getIdentity()::identity,DAT_08770144,DAT_08770148,0.0);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x220),DAT_08770150,
             DAT_08770154,DAT_08770158,0.0);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x230),DAT_08770160,
             DAT_08770164,DAT_08770168,0.0);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x240),DAT_08770170,
             DAT_08770174,DAT_08770178,1.0);
  lodObjectOff((IObject *)this);
  return;
}

