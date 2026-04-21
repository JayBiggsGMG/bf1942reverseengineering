/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>::append
 * Entry: 008642ac
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> >::append(unsigned long,
   dice::ref2::geom::AnimatedMeshBlock const&, Metrowerks::int2type<0>) */

void std::
     __vec_deleter<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
     ::append(int *param_1,int param_2,AnimatedMeshBlock *param_3)

{
  AnimatedMeshBlock *this;
  void *pvVar1;
  undefined1 *local_80 [16];
  uint local_40;
  undefined1 **local_24;
  
  local_80[0] = (undefined1 *)register0x0000000c;
  if ((uint)param_1[2] < (uint)(param_1[1] + param_2)) {
    local_40 = (uint)local_40._1_3_;
    append_realloc();
  }
  else {
    pvVar1 = (void *)(*param_1 + param_1[1] * 0x78);
    for (; param_2 != 0; param_2 = param_2 + -1) {
      this = operator_new(0x78,pvVar1);
      if (this != (AnimatedMeshBlock *)0x0) {
        local_24 = local_80;
        dice::ref2::geom::AnimatedMeshBlock::AnimatedMeshBlock(this,param_3);
      }
      pvVar1 = (void *)((int)pvVar1 + 0x78);
      param_1[1] = param_1[1] + 1;
    }
  }
  return;
}


