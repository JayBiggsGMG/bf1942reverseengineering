/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>>::erase_at_end
 * Entry: 0086da80
 * Naming: semantic
 */


/* std::__vec_deleter<std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> >,
   std::allocator<std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> > > >::erase_at_end(unsigned long,
   Metrowerks::int2type<0>) */

void std::
     __vec_deleter<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>>
     ::erase_at_end(int *param_1,int param_2)

{
  int iVar1;
  __vec_deleter<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
  *this;
  
  iVar1 = param_1[1];
  param_1[1] = iVar1 - param_2;
  this = (__vec_deleter<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
          *)(*param_1 + iVar1 * 0xc);
  for (; param_2 != 0; param_2 = param_2 + -1) {
    this = this + -0xc;
    __vec_deleter<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
    ::~__vec_deleter(this);
  }
  return;
}


