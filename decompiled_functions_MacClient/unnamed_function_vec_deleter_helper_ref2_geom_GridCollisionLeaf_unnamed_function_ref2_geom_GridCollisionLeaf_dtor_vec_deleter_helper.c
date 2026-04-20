/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter_helper<dice::ref2::geom::GridCollisionLeaf,std::allocator<dice::ref2::geom::GridCollisionLeaf>>::~__vec_deleter_helper
 * Entry: 0085ac54
 * Naming: semantic
 */


/* std::__vec_deleter_helper<dice::ref2::geom::GridCollisionLeaf,
   std::allocator<dice::ref2::geom::GridCollisionLeaf> >::~__vec_deleter_helper() */

void __thiscall
std::
__vec_deleter_helper<dice::ref2::geom::GridCollisionLeaf,std::allocator<dice::ref2::geom::GridCollisionLeaf>>
::~__vec_deleter_helper
          (__vec_deleter_helper<dice::ref2::geom::GridCollisionLeaf,std::allocator<dice::ref2::geom::GridCollisionLeaf>>
           *this)

{
  GridCollisionLeaf *pGVar1;
  GridCollisionLeaf *this_00;
  
  pGVar1 = (GridCollisionLeaf *)(*(int *)this + *(int *)(this + 0xc) * 0x40);
  this_00 = pGVar1 + *(int *)(this + 4) * 0x40;
  while (pGVar1 < this_00) {
    this_00 = this_00 + -0x40;
    dice::ref2::geom::GridCollisionLeaf::~GridCollisionLeaf(this_00);
  }
  *(undefined4 *)(this + 4) = 0;
  __vec_deleter<dice::ref2::geom::GridCollisionLeaf,std::allocator<dice::ref2::geom::GridCollisionLeaf>>
  ::~__vec_deleter((__vec_deleter<dice::ref2::geom::GridCollisionLeaf,std::allocator<dice::ref2::geom::GridCollisionLeaf>>
                    *)this);
  return;
}


