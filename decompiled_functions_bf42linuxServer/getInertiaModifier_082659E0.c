// Original: getInertiaModifier
// Cleaned: getInertiaModifier
// Address: 0x082659E0


/* dice::ref2::world::StaticPhysicsNode::getInertiaModifier() const */

undefined1 * dice::ref2::world::StaticPhysicsNode::getInertiaModifier(void)

{
  if (BaseVector3<float,dice::ref2::VectorTraits3<float>>::getIdentity()::iden == '\0') {
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::getIdentity()::iden._0_4_ = 0x3f800000;
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::getIdentity()::iden._4_4_ = 0x3f800000;
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::getIdentity()::iden._8_4_ = 0x3f800000;
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::getIdentity()::iden = '\x01';
  }
  return BaseVector3<float,dice::ref2::VectorTraits3<float>>::getIdentity()::iden;
}

