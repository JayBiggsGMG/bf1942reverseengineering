/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::geom::GridCollisionLeaf,std::allocator<dice::ref2::geom::GridCollisionLeaf>>::erase_at_end
 * Entry: 0085a474
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::geom::GridCollisionLeaf,
   std::allocator<dice::ref2::geom::GridCollisionLeaf> >::erase_at_end(unsigned long,
   Metrowerks::int2type<0>) */

void std::
     __vec_deleter<dice::ref2::geom::GridCollisionLeaf,std::allocator<dice::ref2::geom::GridCollisionLeaf>>
     ::erase_at_end(int *param_1,int param_2)

{
  int iVar1;
  GridCollisionLeaf *this;
  
  iVar1 = param_1[1];
  param_1[1] = iVar1 - param_2;
  this = (GridCollisionLeaf *)(*param_1 + iVar1 * 0x40);
  for (; param_2 != 0; param_2 = param_2 + -1) {
    this = this + -0x40;
    dice::ref2::geom::GridCollisionLeaf::~GridCollisionLeaf(this);
  }
  return;
}


