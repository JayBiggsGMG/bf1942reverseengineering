// Original: getRelativeTransformation
// Cleaned: getRelativeTransformation
// Address: 0x0819CDB0


/* dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::getRelativeTransformation()
   const */

undefined4 *
dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::getRelativeTransformation(void)

{
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_5c [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_4c [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_3c [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_2c [28];
  
  if (BaseMatrix4<float>::getIdentity()::identity == '\0') {
    BaseVector4<float,dice::ref2::VectorTraits4<float>>::set(local_2c,1.0,0.0,0.0,0.0);
    BaseVector4<float,dice::ref2::VectorTraits4<float>>::set(local_3c,0.0,1.0,0.0,0.0);
    BaseVector4<float,dice::ref2::VectorTraits4<float>>::set(local_4c,0.0,0.0,1.0,0.0);
    BaseVector4<float,dice::ref2::VectorTraits4<float>>::set(local_5c,0.0,0.0,0.0,1.0);
    BaseMatrix4<float>::set
              ((BaseMatrix4<float> *)&BaseMatrix4<float>::getIdentity()::identity,
               (BaseVector4 *)local_2c,(BaseVector4 *)local_3c,(BaseVector4 *)local_4c,
               (BaseVector4 *)local_5c);
    BaseMatrix4<float>::getIdentity()::identity = '\x01';
  }
  return &BaseMatrix4<float>::getIdentity()::identity;
}

