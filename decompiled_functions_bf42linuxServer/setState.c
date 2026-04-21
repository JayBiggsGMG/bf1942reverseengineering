// Original: setState
// Cleaned: setState
// Address: 0x081DF180


/* dice::ref2::world::RotationalBundle::setState() */

void __thiscall dice::ref2::world::RotationalBundle::setState(RotationalBundle *this)

{
  float fVar1;
  int iVar2;
  BaseMatrix4 *pBVar3;
  BaseMatrix4<float> local_dc [64];
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_8c [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_7c [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_6c [16];
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_4c [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_3c [16];
  float local_2c;
  float local_28;
  float local_24;
  
  iVar2 = *(int *)(this + 0x4c);
  if (*(char *)(iVar2 + 0x1a4) != '\0') {
    fVar1 = *(float *)(iVar2 + 0x15c);
    if ((fVar1 < *(float *)(this + 0x104)) ||
       (fVar1 = *(float *)(iVar2 + 0x150), *(float *)(this + 0x104) < fVar1)) {
      *(float *)(this + 0x104) = fVar1;
    }
    fVar1 = *(float *)(iVar2 + 0x160);
    if ((fVar1 < *(float *)(this + 0x108)) ||
       (fVar1 = *(float *)(iVar2 + 0x154), *(float *)(this + 0x108) < fVar1)) {
      *(float *)(this + 0x108) = fVar1;
    }
    fVar1 = *(float *)(iVar2 + 0x164);
    if ((fVar1 < *(float *)(this + 0x10c)) ||
       (fVar1 = *(float *)(iVar2 + 0x158), *(float *)(this + 0x10c) < fVar1)) {
      *(float *)(this + 0x10c) = fVar1;
    }
  }
  this[0x140] = (RotationalBundle)0x0;
  local_5c = 0x3f800000;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set(local_4c,0.0,1.0,0.0,0.0);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set(local_3c,0.0,0.0,1.0,0.0);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_2c,0.0,0.0,0.0,1.0);
  local_9c = 0x3f800000;
  local_98 = 0;
  local_94 = 0;
  local_90 = 0;
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set(local_8c,0.0,1.0,0.0,0.0);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set(local_7c,0.0,0.0,1.0,0.0);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set(local_6c,0.0,0.0,0.0,1.0);
  local_2c = *(float *)(iVar2 + 0x168) + local_2c;
  local_28 = *(float *)(iVar2 + 0x16c) + local_28;
  local_24 = *(float *)(iVar2 + 0x170) + local_24;
  setRotation<float>((BaseMatrix4 *)&local_9c,(BaseVector3 *)(this + 0x104));
  BaseMatrix4<float>::mult(local_dc,(BaseMatrix4 *)&local_5c,(BaseMatrix4 *)&local_9c);
  pBVar3 = (BaseMatrix4 *)Bundle::getBundleTransformation((Bundle *)this);
  BaseMatrix4<float>::mult((BaseMatrix4<float> *)&local_5c,(BaseMatrix4 *)local_dc,pBVar3);
  (**(code **)(*(int *)this + 0x78))(this,&local_5c);
  return;
}

