// Original: getInertiaModifier
// Cleaned: getInertiaModifier
// Address: 0x0825DA20


/* dice::ref2::world::PointPhysicsNode::getInertiaModifier() const */

undefined1 * dice::ref2::world::PointPhysicsNode::getInertiaModifier(void)

{
  if (BaseVector3<float,dice::ref2::VectorTraits3<float>>::getIdentity()::iden == '\0') {
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::getIdentity()::iden._0_4_ = 0x3f800000;
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::getIdentity()::iden._4_4_ = 0x3f800000;
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::getIdentity()::iden._8_4_ = 0x3f800000;
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::getIdentity()::iden = '\x01';
  }
  return BaseVector3<float,dice::ref2::VectorTraits3<float>>::getIdentity()::iden;
}

