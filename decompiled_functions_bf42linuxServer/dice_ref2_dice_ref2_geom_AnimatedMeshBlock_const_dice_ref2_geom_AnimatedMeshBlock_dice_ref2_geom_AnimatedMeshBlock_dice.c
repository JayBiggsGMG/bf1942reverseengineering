// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::AnimatedMeshBlock_const*,std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>,dice::ref2::geom::AnimatedMeshBlock*>
// Cleaned: geom::AnimatedMeshBlock
// Address: 0x0838CF80


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::geom::AnimatedMeshBlock*
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::AnimatedMeshBlock
   const*, std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> > >,
   dice::ref2::geom::AnimatedMeshBlock*>(__gnu_cxx::__normal_iterator<dice::ref2::geom::AnimatedMeshBlock
   const*, std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::geom::AnimatedMeshBlock const*,
   std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> > >, dice::ref2::geom::AnimatedMeshBlock*,
   __false_type) */

AnimatedMeshBlock *
std::
__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::AnimatedMeshBlock_const*,std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>,dice::ref2::geom::AnimatedMeshBlock*>
          (AnimatedMeshBlock *param_1,AnimatedMeshBlock *param_2,AnimatedMeshBlock *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x6c) {
    if (param_3 != (AnimatedMeshBlock *)0x0) {
      dice::ref2::geom::AnimatedMeshBlock::AnimatedMeshBlock(param_3,param_1);
    }
    param_3 = param_3 + 0x6c;
  }
  return param_3;
}

