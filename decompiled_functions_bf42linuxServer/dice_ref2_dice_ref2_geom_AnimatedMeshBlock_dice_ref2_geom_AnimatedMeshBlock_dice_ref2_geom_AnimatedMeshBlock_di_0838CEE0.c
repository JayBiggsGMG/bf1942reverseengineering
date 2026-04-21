// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::AnimatedMeshBlock*,std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>,__gnu_cxx::__normal_iterator<dice::ref2::geom::AnimatedMeshBlock*,std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>>
// Cleaned: geom::AnimatedMeshBlock
// Address: 0x0838CEE0


/* __gnu_cxx::__normal_iterator<dice::ref2::geom::AnimatedMeshBlock*,
   std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> > >
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::AnimatedMeshBlock*,
   std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::geom::AnimatedMeshBlock*,
   std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> > >
   >(__gnu_cxx::__normal_iterator<dice::ref2::geom::AnimatedMeshBlock*,
   std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::geom::AnimatedMeshBlock*,
   std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::geom::AnimatedMeshBlock*,
   std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> > >, __false_type) */

int * std::
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::AnimatedMeshBlock*,std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>,__gnu_cxx::__normal_iterator<dice::ref2::geom::AnimatedMeshBlock*,std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>>
                (int *param_1,AnimatedMeshBlock *param_2,AnimatedMeshBlock *param_3,int param_4)

{
  int iVar1;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x6c) {
    iVar1 = 0;
    if ((AnimatedMeshBlock *)*param_1 != (AnimatedMeshBlock *)0x0) {
      dice::ref2::geom::AnimatedMeshBlock::AnimatedMeshBlock((AnimatedMeshBlock *)*param_1,param_2);
      iVar1 = *param_1;
    }
    *param_1 = iVar1 + 0x6c;
  }
  return param_1;
}

