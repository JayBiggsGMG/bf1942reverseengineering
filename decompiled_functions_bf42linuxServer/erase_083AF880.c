// Original: erase
// Cleaned: erase
// Address: 0x083AF880


/* std::vector<std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> >,
   std::allocator<std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> > >
   >::erase(__gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> >*,
   std::vector<std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> >,
   std::allocator<std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> > > > >,
   __gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> >*,
   std::vector<std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> >,
   std::allocator<std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> > > > >) */

int * std::
      vector<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>>
      ::erase(int *param_1,int param_2,int param_3,int param_4)

{
  vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
  *pvVar1;
  vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
  *this;
  
  this = (vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
          *)__copy<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>*,std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>*>
                      (param_4,*(undefined4 *)(param_2 + 4),param_3,0);
  pvVar1 = *(vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
             **)(param_2 + 4);
  for (; this != pvVar1; this = this + 0xc) {
    vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
    ::~vector(this);
  }
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + (param_4 - param_3 >> 2) * -4;
  *param_1 = param_3;
  return param_1;
}

