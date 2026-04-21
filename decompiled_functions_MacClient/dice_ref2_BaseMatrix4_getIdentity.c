/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseMatrix4<float>::getIdentity
 * Entry: 00822504
 * Naming: semantic
 */


/* dice::ref2::BaseMatrix4<float>::getIdentity() */

undefined8 * dice::ref2::BaseMatrix4<float>::getIdentity(void)

{
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_50 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_40 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_30 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_20 [32];
  
  if (__ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity == '\0') {
    BaseVector4<float,dice::ref2::VectorTraits4<float>>::BaseVector4(aBStack_20,0.0,0.0,0.0,1.0);
    BaseVector4<float,dice::ref2::VectorTraits4<float>>::BaseVector4(aBStack_30,0.0,0.0,1.0,0.0);
    BaseVector4<float,dice::ref2::VectorTraits4<float>>::BaseVector4(aBStack_40,0.0,1.0,0.0,0.0);
    BaseVector4<float,dice::ref2::VectorTraits4<float>>::BaseVector4(aBStack_50,1.0,0.0,0.0,0.0);
    BaseMatrix4((BaseMatrix4<float> *)&getIdentity()::identity,(BaseVector4 *)aBStack_50,
                (BaseVector4 *)aBStack_40,(BaseVector4 *)aBStack_30,(BaseVector4 *)aBStack_20);
    __ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity = '\x01';
  }
  return &getIdentity()::identity;
}


