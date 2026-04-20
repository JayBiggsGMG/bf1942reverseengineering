/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::StaticPhysicsNode::getInertiaModifier
 * Entry: 007fb2b4
 * Naming: semantic
 */


/* dice::ref2::world::StaticPhysicsNode::getInertiaModifier() const */

undefined4 * dice::ref2::world::StaticPhysicsNode::getInertiaModifier(void)

{
  if (__ZGV__ZZN4dice4ref211BaseVector3IfNS0_13VectorTraits3IfEEE11getIdentityEvE4iden == '\0') {
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::getIdentity()::iden = 1.0;
    DAT_009751bc = 1.0;
    DAT_009751c0 = 1.0;
    __ZGV__ZZN4dice4ref211BaseVector3IfNS0_13VectorTraits3IfEEE11getIdentityEvE4iden = '\x01';
  }
  return &BaseVector3<float,dice::ref2::VectorTraits3<float>>::getIdentity()::iden;
}


