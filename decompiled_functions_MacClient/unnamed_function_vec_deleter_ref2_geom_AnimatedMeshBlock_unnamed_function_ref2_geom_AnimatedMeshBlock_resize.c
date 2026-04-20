/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>::resize
 * Entry: 0085f9f8
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> >::resize(unsigned long) */

void __thiscall
std::
__vec_deleter<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
::resize(__vec_deleter<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
         *this,ulong param_1)

{
  uint uVar1;
  AnimatedMeshBlock aAStack_90 [144];
  
  uVar1 = *(uint *)(this + 4);
  if (uVar1 < param_1) {
    dice::ref2::geom::AnimatedMeshBlock::AnimatedMeshBlock(aAStack_90);
    append((ulong)this,(AnimatedMeshBlock *)(param_1 - *(int *)(this + 4)));
    dice::ref2::geom::AnimatedMeshBlock::~AnimatedMeshBlock(aAStack_90);
  }
  else if (param_1 < uVar1) {
    erase_at_end(this,uVar1 - param_1);
  }
  return;
}


