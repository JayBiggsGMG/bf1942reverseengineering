// Original: __copy<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>*,std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>*>
// Cleaned: geom::AnimatedMeshBlock
// Address: 0x0838BF90


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> >*
   std::__copy<std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> >*,
   std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock>
   >*>(std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> >*,
   std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> >*,
   std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> >*, std::random_access_iterator_tag) */

vector * std::
         __copy<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>*,std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>*>
                   (vector *param_1,int param_2,
                   vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
                   *param_3)

{
  int iVar1;
  
  iVar1 = (param_2 - (int)param_1 >> 2) * -0x55555555;
  for (; 0 < iVar1; iVar1 = iVar1 + -1) {
    vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
    ::operator=(param_3,param_1);
    param_1 = param_1 + 0xc;
    param_3 = param_3 + 0xc;
  }
  return (vector *)param_3;
}

