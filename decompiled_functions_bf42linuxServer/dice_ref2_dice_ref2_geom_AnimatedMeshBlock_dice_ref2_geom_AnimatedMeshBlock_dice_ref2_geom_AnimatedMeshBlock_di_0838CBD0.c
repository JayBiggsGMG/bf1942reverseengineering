// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>*,std::vector<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>>>,std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>*>
// Cleaned: geom::AnimatedMeshBlock
// Address: 0x0838CBD0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> >*
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> >*,
   std::vector<std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> >,
   std::allocator<std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> > > > >,
   std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock>
   >*>(__gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> >*,
   std::vector<std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> >,
   std::allocator<std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> > > > >,
   __gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> >*,
   std::vector<std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> >,
   std::allocator<std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> > > > >,
   std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> >*, __false_type) */

vector * std::
         __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>*,std::vector<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>>>,std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>*>
                   (int *param_1,int *param_2,vector *param_3)

{
  int iVar1;
  int iVar2;
  AnimatedMeshBlock *pAVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 3) {
    if (param_3 != (vector *)0x0) {
      iVar1 = param_1[1] - *param_1 >> 2;
      *(int *)param_3 = 0;
      *(int *)(param_3 + 4) = 0;
      *(int *)(param_3 + 8) = 0;
      iVar2 = __simple_alloc<dice::ref2::geom::AnimatedMeshBlock,std::__default_alloc_template<true,0>>
              ::allocate(iVar1 * 0x684bda13);
      *(int *)param_3 = iVar2;
      *(int *)(param_3 + 4) = iVar2;
      *(int *)(param_3 + 8) = iVar2 + iVar1 * 4;
      pAVar3 = __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::AnimatedMeshBlock_const*,std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>,dice::ref2::geom::AnimatedMeshBlock*>
                         (*param_1,param_1[1],iVar2,0);
      *(AnimatedMeshBlock **)(param_3 + 4) = pAVar3;
    }
    param_3 = param_3 + 0xc;
  }
  return param_3;
}

