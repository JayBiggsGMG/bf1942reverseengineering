// Original: AreaObject
// Cleaned: AreaObject
// Address: 0x08270CF0


/* dice::ref2::world::AreaObject::AreaObject(dice::ref2::world::AreaObjectTemplate const*) */

void __thiscall
dice::ref2::world::AreaObject::AreaObject(AreaObject *this,AreaObjectTemplate *param_1)

{
  int iVar1;
  
  Bundle::Bundle((Bundle *)this,(BundleTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_086dc7c8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086dc8b4;
  BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,0x4000,0);
  BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,0x1000,0);
  BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,0x40000,0);
  BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,0x800,0);
  BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,2,0);
  *(undefined4 *)(this + 0x108) = 0x3f800000;
  *(AreaObjectTemplate **)(this + 0x104) = param_1;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x118),0.0,1.0,0.0,0.0);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x128),0.0,0.0,1.0,0.0);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x138),0.0,0.0,0.0,1.0);
  iVar1 = bf::setup;
  *(undefined4 *)(this + 0x148) = 0;
  *(AreaObject **)(iVar1 + 0x4c) = this;
  return;
}

