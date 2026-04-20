/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::geom::GridCollisionLeaf,std::allocator<dice::ref2::geom::GridCollisionLeaf>>::append
 * Entry: 0085a4d8
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::geom::GridCollisionLeaf,
   std::allocator<dice::ref2::geom::GridCollisionLeaf> >::append(unsigned long,
   dice::ref2::geom::GridCollisionLeaf const&, Metrowerks::int2type<0>) */

void std::
     __vec_deleter<dice::ref2::geom::GridCollisionLeaf,std::allocator<dice::ref2::geom::GridCollisionLeaf>>
     ::append(int *param_1,int param_2,GridCollisionLeaf *param_3)

{
  GridCollisionLeaf *this;
  void *pvVar1;
  
  if ((uint)param_1[2] < (uint)(param_1[1] + param_2)) {
    append_realloc();
  }
  else {
    pvVar1 = (void *)(*param_1 + param_1[1] * 0x40);
    for (; param_2 != 0; param_2 = param_2 + -1) {
      this = operator_new(0x40,pvVar1);
      if (this != (GridCollisionLeaf *)0x0) {
        dice::ref2::geom::GridCollisionLeaf::GridCollisionLeaf(this,param_3);
      }
      pvVar1 = (void *)((int)pvVar1 + 0x40);
      param_1[1] = param_1[1] + 1;
    }
  }
  return;
}


