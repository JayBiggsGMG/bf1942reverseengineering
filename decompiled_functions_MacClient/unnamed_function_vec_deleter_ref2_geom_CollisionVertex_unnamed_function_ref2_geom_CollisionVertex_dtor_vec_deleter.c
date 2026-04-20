/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::geom::CollisionVertex,std::allocator<dice::ref2::geom::CollisionVertex>>::~__vec_deleter
 * Entry: 0085b39c
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::geom::CollisionVertex,
   std::allocator<dice::ref2::geom::CollisionVertex> >::~__vec_deleter() */

void __thiscall
std::
__vec_deleter<dice::ref2::geom::CollisionVertex,std::allocator<dice::ref2::geom::CollisionVertex>>::
~__vec_deleter(__vec_deleter<dice::ref2::geom::CollisionVertex,std::allocator<dice::ref2::geom::CollisionVertex>>
               *this)

{
  *(undefined4 *)(this + 4) = 0;
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return;
}


