// Original: __uninitialized_fill_n_aux<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>*,unsigned_int,std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>
// Cleaned: geom::StandardMeshBlock
// Address: 0x083AEE80


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> >*
   std::__uninitialized_fill_n_aux<std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> >*, unsigned int,
   std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> >
   >(std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> >*, unsigned int,
   std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> > const&, __false_type) */

vector * std::
         __uninitialized_fill_n_aux<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>*,unsigned_int,std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>
                   (vector *param_1,int param_2,int *param_3)

{
  int iVar1;
  StandardMeshBlock *pSVar2;
  int iVar3;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (vector *)0x0) {
      *(int *)(param_1 + 8) = 0;
      iVar1 = *param_3;
      iVar3 = param_3[1];
      *(int *)param_1 = 0;
      iVar3 = iVar3 - iVar1 >> 2;
      *(int *)(param_1 + 4) = 0;
      iVar1 = __simple_alloc<dice::ref2::geom::StandardMeshBlock,std::__default_alloc_template<true,0>>
              ::allocate(iVar3 * -0x3b13b13b);
      *(int *)param_1 = iVar1;
      *(int *)(param_1 + 4) = iVar1;
      *(int *)(param_1 + 8) = iVar1 + iVar3 * 4;
      pSVar2 = __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshBlock_const*,std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>,dice::ref2::geom::StandardMeshBlock*>
                         (*param_3,param_3[1],iVar1,0);
      *(StandardMeshBlock **)(param_1 + 4) = pSVar2;
    }
    param_1 = param_1 + 0xc;
  }
  return param_1;
}

