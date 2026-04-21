// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>*,std::vector<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>>>,__gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>*,std::vector<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>>>>
// Cleaned: geom::AnimatedMeshBlock
// Address: 0x0838CC70


/* __gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> >*,
   std::vector<std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> >,
   std::allocator<std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> > > > >
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::AnimatedMeshBlock,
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
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> > > > >
   >(__gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::AnimatedMeshBlock,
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
   __gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> >*,
   std::vector<std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> >,
   std::allocator<std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> > > > >, __false_type) */

int * std::
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>*,std::vector<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>>>,__gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>*,std::vector<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>>>>
                (int *param_1,int *param_2,int *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  AnimatedMeshBlock *pAVar4;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 3) {
    piVar1 = (int *)*param_1;
    iVar2 = 0;
    if (piVar1 != (int *)0x0) {
      iVar2 = param_2[1] - *param_2 >> 2;
      *piVar1 = 0;
      piVar1[1] = 0;
      piVar1[2] = 0;
      iVar3 = __simple_alloc<dice::ref2::geom::AnimatedMeshBlock,std::__default_alloc_template<true,0>>
              ::allocate(iVar2 * 0x684bda13);
      *piVar1 = iVar3;
      piVar1[1] = iVar3;
      piVar1[2] = iVar3 + iVar2 * 4;
      pAVar4 = __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::AnimatedMeshBlock_const*,std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>,dice::ref2::geom::AnimatedMeshBlock*>
                         (*param_2,param_2[1],iVar3,0);
      piVar1[1] = (int)pAVar4;
      iVar2 = *param_1;
    }
    *param_1 = iVar2 + 0xc;
  }
  return param_1;
}

