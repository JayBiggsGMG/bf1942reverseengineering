// Original: PhysicsWing
// Cleaned: PhysicsWing
// Address: 0x08255850


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::PhysicsWing::PhysicsWing(dice::ref2::world::WingTemplate const*,
   dice::ref2::world::ICompositeObject const*) */

void __thiscall
dice::ref2::world::PhysicsWing::PhysicsWing
          (PhysicsWing *this,WingTemplate *param_1,ICompositeObject *param_2)

{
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
  
  PhysicsNode::PhysicsNode((PhysicsNode *)this);
  *(ICompositeObject **)(this + 0xa0) = param_2;
  *(undefined ***)this = &PTR_addRef_086db408;
  *(WingTemplate **)(this + 0x9c) = param_1;
  *(undefined4 *)(this + 0x98) = 1;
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

