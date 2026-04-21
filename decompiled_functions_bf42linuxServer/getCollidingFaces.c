// Original: getCollidingFaces
// Cleaned: getCollidingFaces
// Address: 0x0838DF60


/* dice::ref2::geom::Bsp::getCollidingFaces(std::vector<dice::ref2::geom::BspNode::Face const*,
   std::allocator<dice::ref2::geom::BspNode::Face const*> >&, dice::ref2::Vec3 const&,
   dice::ref2::Vec3 const&) const */

undefined4 __thiscall
dice::ref2::geom::Bsp::getCollidingFaces(Bsp *this,vector *param_1,Vec3 *param_2,Vec3 *param_3)

{
  m_argPosition = param_2;
  m_argDirection._0_4_ = *(float *)param_3 - *(float *)param_2;
  m_argDirection._4_4_ = *(float *)(param_3 + 4) - *(float *)(param_2 + 4);
  m_argDirection._8_4_ = *(float *)(param_3 + 8) - *(float *)(param_2 + 8);
  globalCheckCounter = globalCheckCounter + 1;
  m_argFaces = param_1;
  m_argPositionAndDirection = param_3;
  BspNode::getCollidingFaces((BspNode *)(this + 4));
  m_totalCheckedFaces = m_totalCheckedFaces + (*(int *)(param_1 + 4) - *(int *)param_1 >> 2);
  return 1;
}

