// Original: __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::GridCollisionLeaf*,std::vector<dice::ref2::geom::GridCollisionLeaf,std::allocator<dice::ref2::geom::GridCollisionLeaf>>>,unsigned_int,dice::ref2::geom::GridCollisionLeaf>
// Cleaned: geom::GridCollisionLeaf
// Address: 0x083C9BC0


/* __gnu_cxx::__normal_iterator<dice::ref2::geom::GridCollisionLeaf*,
   std::vector<dice::ref2::geom::GridCollisionLeaf,
   std::allocator<dice::ref2::geom::GridCollisionLeaf> > >
   std::__uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::GridCollisionLeaf*,
   std::vector<dice::ref2::geom::GridCollisionLeaf,
   std::allocator<dice::ref2::geom::GridCollisionLeaf> > >, unsigned int,
   dice::ref2::geom::GridCollisionLeaf>(__gnu_cxx::__normal_iterator<dice::ref2::geom::GridCollisionLeaf*,
   std::vector<dice::ref2::geom::GridCollisionLeaf,
   std::allocator<dice::ref2::geom::GridCollisionLeaf> > >, unsigned int,
   dice::ref2::geom::GridCollisionLeaf const&, __false_type) */

int * std::
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::GridCollisionLeaf*,std::vector<dice::ref2::geom::GridCollisionLeaf,std::allocator<dice::ref2::geom::GridCollisionLeaf>>>,unsigned_int,dice::ref2::geom::GridCollisionLeaf>
                (int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  void *pvVar3;
  size_t sVar4;
  int iVar5;
  
  *param_1 = param_2;
  for (; param_3 != 0; param_3 = param_3 + -1) {
    puVar1 = (undefined4 *)*param_1;
    iVar5 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = *param_4;
      puVar1[1] = param_4[1];
      *puVar1 = uVar2;
      uVar2 = param_4[2];
      puVar1[3] = param_4[3];
      puVar1[2] = uVar2;
      puVar1[4] = param_4[4];
      puVar1[5] = param_4[5];
      *(undefined1 *)(puVar1 + 6) = *(undefined1 *)(param_4 + 6);
      _Vector_base<unsigned_int,std::allocator<unsigned_int>>::_Vector_base
                ((uint)(puVar1 + 7),(allocator *)((int)(param_4[8] - param_4[7]) >> 2));
      pvVar3 = (void *)puVar1[7];
      sVar4 = param_4[8] - (int)param_4[7];
      memmove(pvVar3,(void *)param_4[7],sVar4);
      puVar1[8] = (int)pvVar3 + sVar4;
      _Vector_base<unsigned_short,std::allocator<unsigned_short>>::_Vector_base
                ((uint)(puVar1 + 10),(allocator *)((int)(param_4[0xb] - param_4[10]) >> 1));
      pvVar3 = (void *)puVar1[10];
      sVar4 = param_4[0xb] - (int)param_4[10];
      memmove(pvVar3,(void *)param_4[10],sVar4);
      puVar1[0xb] = (int)pvVar3 + sVar4;
      _Vector_base<unsigned_int,std::allocator<unsigned_int>>::_Vector_base
                ((uint)(puVar1 + 0xd),(allocator *)((int)(param_4[0xe] - param_4[0xd]) >> 2));
      pvVar3 = (void *)puVar1[0xd];
      sVar4 = param_4[0xe] - (int)param_4[0xd];
      memmove(pvVar3,(void *)param_4[0xd],sVar4);
      puVar1[0xe] = (int)pvVar3 + sVar4;
      iVar5 = *param_1;
    }
    *param_1 = iVar5 + 0x40;
  }
  return param_1;
}

