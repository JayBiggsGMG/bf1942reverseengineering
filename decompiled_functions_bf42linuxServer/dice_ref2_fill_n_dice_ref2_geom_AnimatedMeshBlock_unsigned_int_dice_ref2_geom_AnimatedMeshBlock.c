// Original: __uninitialized_fill_n_aux<dice::ref2::geom::AnimatedMeshBlock*,unsigned_int,dice::ref2::geom::AnimatedMeshBlock>
// Cleaned: geom::AnimatedMeshBlock
// Address: 0x0838CE30


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::geom::AnimatedMeshBlock*
   std::__uninitialized_fill_n_aux<dice::ref2::geom::AnimatedMeshBlock*, unsigned int,
   dice::ref2::geom::AnimatedMeshBlock>(dice::ref2::geom::AnimatedMeshBlock*, unsigned int,
   dice::ref2::geom::AnimatedMeshBlock const&, __false_type) */

AnimatedMeshBlock *
std::
__uninitialized_fill_n_aux<dice::ref2::geom::AnimatedMeshBlock*,unsigned_int,dice::ref2::geom::AnimatedMeshBlock>
          (AnimatedMeshBlock *param_1,int param_2,AnimatedMeshBlock *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (AnimatedMeshBlock *)0x0) {
      dice::ref2::geom::AnimatedMeshBlock::AnimatedMeshBlock(param_1,param_3);
    }
    param_1 = param_1 + 0x6c;
  }
  return param_1;
}

