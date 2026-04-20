// Original: PhysicsWing
// Cleaned: PhysicsWing
// Address: 0x08255A20


/* dice::ref2::world::PhysicsWing::PhysicsWing(dice::ref2::world::WingTemplate const*,
   dice::ref2::world::ICompositeObject const*) */

void __thiscall
dice::ref2::world::PhysicsWing::PhysicsWing
          (PhysicsWing *this,WingTemplate *param_1,ICompositeObject *param_2)

{
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_5c [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_4c [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_3c [16];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  PhysicsNode::PhysicsNode((PhysicsNode *)this);
  *(ICompositeObject **)(this + 0xa0) = param_2;
  *(undefined ***)this = &PTR_addRef_086db408;
  *(WingTemplate **)(this + 0x9c) = param_1;
  *(undefined4 *)(this + 0x98) = 1;
  if (BaseMatrix4<float>::getIdentity()::identity == '\0') {
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    local_2c = 0x3f800000;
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
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0xa4),
             BaseMatrix4<float>::getIdentity()::identity,DAT_08770144,DAT_08770148,0.0);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0xb4),DAT_08770150,
             DAT_08770154,DAT_08770158,0.0);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0xc4),DAT_08770160,
             DAT_08770164,DAT_08770168,0.0);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0xd4),DAT_08770170,
             DAT_08770174,DAT_08770178,1.0);
  return;
}

