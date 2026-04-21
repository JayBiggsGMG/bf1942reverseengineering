// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>*,std::vector<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>>>,__gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>*,std::vector<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>>>>
// Cleaned: geom::StandardMeshBlock
// Address: 0x083AEF90


/* __gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> >*,
   std::vector<std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> >,
   std::allocator<std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> > > > >
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::StandardMeshBlock,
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
   std::allocator<dice::ref2::geom::StandardMeshBlock> > > > >
   >(__gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::StandardMeshBlock,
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
   std::allocator<dice::ref2::geom::StandardMeshBlock> > > > >,
   __gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> >*,
   std::vector<std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> >,
   std::allocator<std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> > > > >, __false_type) */

int * std::
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>*,std::vector<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>>>,__gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>*,std::vector<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>>>>
                (int *param_1,int *param_2,int *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  StandardMeshBlock *pSVar3;
  int iVar4;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 3) {
    piVar1 = (int *)*param_1;
    iVar2 = 0;
    if (piVar1 != (int *)0x0) {
      iVar4 = param_2[1] - *param_2 >> 2;
      *piVar1 = 0;
      piVar1[1] = 0;
      piVar1[2] = 0;
      iVar2 = __simple_alloc<dice::ref2::geom::StandardMeshBlock,std::__default_alloc_template<true,0>>
              ::allocate(iVar4 * -0x3b13b13b);
      *piVar1 = iVar2;
      piVar1[1] = iVar2;
      piVar1[2] = iVar2 + iVar4 * 4;
      pSVar3 = __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshBlock_const*,std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>,dice::ref2::geom::StandardMeshBlock*>
                         (*param_2,param_2[1],iVar2,0);
      piVar1[1] = (int)pSVar3;
      iVar2 = *param_1;
    }
    *param_1 = iVar2 + 0xc;
  }
  return param_1;
}

