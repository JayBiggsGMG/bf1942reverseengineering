// Original: Camera
// Cleaned: Camera
// Address: 0x081B09D0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::Camera::Camera(dice::ref2::world::CameraTemplate const*) */

void __thiscall dice::ref2::world::Camera::Camera(Camera *this,CameraTemplate *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *pBVar4;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  
  RotationalBundle::RotationalBundle((RotationalBundle *)this,(RotationalBundleTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_086ce4a8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086ce5d8;
  *(undefined ***)(this + 0x144) = &PTR_addRef_086ce5f0;
  *(undefined4 *)(this + 0x148) = 1;
  *(undefined4 *)(this + 0x150) = 0x4f800000;
  *(undefined4 *)(this + 0x194) = 0x3e99999a;
  *(undefined4 *)(this + 0x198) = 0x41000000;
  this[0x1dc] = (Camera)0x0;
  uVar1 = std::__default_alloc_template<true,0>::allocate(0x18);
  *(undefined4 *)(this + 0x1e0) = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)(this + 0x1e0) + 4) = *(int *)(this + 0x1e0);
  this[0x1e4] = (Camera)0x0;
  *(undefined4 *)(this + 0x1e8) = *(undefined4 *)(param_1 + 0x1b0);
  if (BaseMatrix4<float>::getIdentity()::identity == '\0') {
    local_2c = 1.0;
    local_28 = 0.0;
    local_24 = 0.0;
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
  puVar3 = &BaseMatrix4<float>::getIdentity()::identity;
  pBVar4 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x210);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)pBVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    pBVar4 = pBVar4 + 4;
  }
  *(undefined4 *)(this + 0x254) = 0;
  *(undefined4 *)(this + 600) = 0xffffffff;
  this[0x260] = (Camera)0x0;
  *(undefined4 *)(this + 0x14c) = 3;
  setViewMode(this,3,0,0);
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
  *(undefined4 *)(this + 0x204) = 0;
  *(undefined4 *)(this + 0x20c) = 0xbf800000;
  *(undefined4 *)(this + 0x208) = 0;
  local_5c = 0.0;
  local_58 = 0.0;
  local_54 = 0.0;
  *(undefined4 *)(this + 0x1f8) = 0;
  *(undefined4 *)(this + 0x1fc) = 0;
  *(undefined4 *)(this + 0x200) = 0;
  if (BaseMatrix4<float>::getIdentity()::identity == '\0') {
    local_5c = 1.0;
    local_58 = 0.0;
    local_54 = 0.0;
    local_50 = 0;
    BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_4c,0.0,1.0,0.0,0.0);
    BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_3c,0.0,0.0,1.0,0.0);
    BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_2c,0.0,0.0,0.0,1.0);
    BaseMatrix4<float>::set
              ((BaseMatrix4<float> *)&BaseMatrix4<float>::getIdentity()::identity,
               (BaseVector4 *)&local_5c,(BaseVector4 *)&local_4c,(BaseVector4 *)&local_3c,
               (BaseVector4 *)&local_2c);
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
  *(undefined4 *)(this + 0x25c) = 0x3f800000;
  return;
}

