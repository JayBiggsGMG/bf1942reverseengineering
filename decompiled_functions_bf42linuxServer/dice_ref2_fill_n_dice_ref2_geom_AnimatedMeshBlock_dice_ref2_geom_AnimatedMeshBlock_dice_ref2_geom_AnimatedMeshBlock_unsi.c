// Original: __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::AnimatedMeshBlock*,std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>,unsigned_int,dice::ref2::geom::AnimatedMeshBlock>
// Cleaned: geom::AnimatedMeshBlock
// Address: 0x0838CF30


/* __gnu_cxx::__normal_iterator<dice::ref2::geom::AnimatedMeshBlock*,
   std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> > >
   std::__uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::AnimatedMeshBlock*,
   std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> > >, unsigned int,
   dice::ref2::geom::AnimatedMeshBlock>(__gnu_cxx::__normal_iterator<dice::ref2::geom::AnimatedMeshBlock*,
   std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> > >, unsigned int,
   dice::ref2::geom::AnimatedMeshBlock const&, __false_type) */

int * std::
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::AnimatedMeshBlock*,std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>,unsigned_int,dice::ref2::geom::AnimatedMeshBlock>
                (int *param_1,int param_2,int param_3,AnimatedMeshBlock *param_4)

{
  int iVar1;
  
  *param_1 = param_2;
  for (; param_3 != 0; param_3 = param_3 + -1) {
    iVar1 = 0;
    if ((AnimatedMeshBlock *)*param_1 != (AnimatedMeshBlock *)0x0) {
      dice::ref2::geom::AnimatedMeshBlock::AnimatedMeshBlock((AnimatedMeshBlock *)*param_1,param_4);
      iVar1 = *param_1;
    }
    *param_1 = iVar1 + 0x6c;
  }
  return param_1;
}

