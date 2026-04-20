// Original: autoAddSplitPlane
// Cleaned: autoAddSplitPlane
// Address: 0x0838E000


/* dice::ref2::geom::Bsp::autoAddSplitPlane(std::vector<dice::ref2::geom::CollisionVertex,
   std::allocator<dice::ref2::geom::CollisionVertex> > const&, dice::ref2::Vec3 const&,
   dice::ref2::Vec3 const&, dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::geom::Bsp::autoAddSplitPlane
          (Bsp *this,vector *param_1,Vec3 *param_2,Vec3 *param_3,Vec3 *param_4)

{
  BspNode::autoAddSplitPlane((BspNode *)(this + 4),param_1,param_2,param_3,param_4,this);
  return;
}

