/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,dice::ref2::geom::IID_IVectorCollider>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,dice::ref2::geom::IID_IVectorCollider>>>::~__vec_deleter
 * Entry: 00863e8c
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,
   dice::ref2::geom::IID_IVectorCollider>,
   std::allocator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,
   dice::ref2::geom::IID_IVectorCollider> > >::~__vec_deleter() */

void __thiscall
std::
__vec_deleter<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,dice::ref2::geom::IID_IVectorCollider>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,dice::ref2::geom::IID_IVectorCollider>>>
::~__vec_deleter(__vec_deleter<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,dice::ref2::geom::IID_IVectorCollider>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,dice::ref2::geom::IID_IVectorCollider>>>
                 *this)

{
  uint local_20;
  
  local_20 = (uint)local_20._1_3_;
  erase_at_end(this,*(undefined4 *)(this + 4),local_20);
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return;
}


