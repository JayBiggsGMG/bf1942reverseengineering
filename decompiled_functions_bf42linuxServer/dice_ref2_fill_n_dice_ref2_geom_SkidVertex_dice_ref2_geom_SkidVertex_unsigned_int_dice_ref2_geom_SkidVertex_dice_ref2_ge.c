// Original: __uninitialized_fill_n_aux<std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>*,unsigned_int,std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>>
// Cleaned: geom::SkidVertex
// Address: 0x083B9DF0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::vector<dice::ref2::geom::SkidVertex, std::allocator<dice::ref2::geom::SkidVertex> >*
   std::__uninitialized_fill_n_aux<std::vector<dice::ref2::geom::SkidVertex,
   std::allocator<dice::ref2::geom::SkidVertex> >*, unsigned int,
   std::vector<dice::ref2::geom::SkidVertex, std::allocator<dice::ref2::geom::SkidVertex> >
   >(std::vector<dice::ref2::geom::SkidVertex, std::allocator<dice::ref2::geom::SkidVertex> >*,
   unsigned int, std::vector<dice::ref2::geom::SkidVertex,
   std::allocator<dice::ref2::geom::SkidVertex> > const&, __false_type) */

vector * std::
         __uninitialized_fill_n_aux<std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>*,unsigned_int,std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>>
                   (vector *param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  SkidVertex *pSVar3;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (vector *)0x0) {
      *(int *)(param_1 + 8) = 0;
      iVar1 = *param_3;
      iVar2 = param_3[1];
      *(int *)param_1 = 0;
      iVar1 = iVar2 - iVar1 >> 2;
      *(int *)(param_1 + 4) = 0;
      iVar2 = __simple_alloc<dice::ref2::geom::SkidVertex,std::__default_alloc_template<true,0>>::
              allocate(iVar1 * -0x11111111);
      *(int *)param_1 = iVar2;
      *(int *)(param_1 + 4) = iVar2;
      *(int *)(param_1 + 8) = iVar2 + iVar1 * 4;
      pSVar3 = __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::SkidVertex_const*,std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>>,dice::ref2::geom::SkidVertex*>
                         (*param_3,param_3[1],iVar2,0);
      *(SkidVertex **)(param_1 + 4) = pSVar3;
    }
    param_1 = param_1 + 0xc;
  }
  return param_1;
}

