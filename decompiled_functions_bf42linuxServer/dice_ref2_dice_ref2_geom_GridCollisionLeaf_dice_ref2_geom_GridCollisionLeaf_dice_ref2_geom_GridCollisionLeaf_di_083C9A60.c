// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::GridCollisionLeaf*,std::vector<dice::ref2::geom::GridCollisionLeaf,std::allocator<dice::ref2::geom::GridCollisionLeaf>>>,__gnu_cxx::__normal_iterator<dice::ref2::geom::GridCollisionLeaf*,std::vector<dice::ref2::geom::GridCollisionLeaf,std::allocator<dice::ref2::geom::GridCollisionLeaf>>>>
// Cleaned: geom::GridCollisionLeaf
// Address: 0x083C9A60


/* __gnu_cxx::__normal_iterator<dice::ref2::geom::GridCollisionLeaf*,
   std::vector<dice::ref2::geom::GridCollisionLeaf,
   std::allocator<dice::ref2::geom::GridCollisionLeaf> > >
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::GridCollisionLeaf*,
   std::vector<dice::ref2::geom::GridCollisionLeaf,
   std::allocator<dice::ref2::geom::GridCollisionLeaf> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::geom::GridCollisionLeaf*,
   std::vector<dice::ref2::geom::GridCollisionLeaf,
   std::allocator<dice::ref2::geom::GridCollisionLeaf> > >
   >(__gnu_cxx::__normal_iterator<dice::ref2::geom::GridCollisionLeaf*,
   std::vector<dice::ref2::geom::GridCollisionLeaf,
   std::allocator<dice::ref2::geom::GridCollisionLeaf> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::geom::GridCollisionLeaf*,
   std::vector<dice::ref2::geom::GridCollisionLeaf,
   std::allocator<dice::ref2::geom::GridCollisionLeaf> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::geom::GridCollisionLeaf*,
   std::vector<dice::ref2::geom::GridCollisionLeaf,
   std::allocator<dice::ref2::geom::GridCollisionLeaf> > >, __false_type) */

int * std::
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::GridCollisionLeaf*,std::vector<dice::ref2::geom::GridCollisionLeaf,std::allocator<dice::ref2::geom::GridCollisionLeaf>>>,__gnu_cxx::__normal_iterator<dice::ref2::geom::GridCollisionLeaf*,std::vector<dice::ref2::geom::GridCollisionLeaf,std::allocator<dice::ref2::geom::GridCollisionLeaf>>>>
                (int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  void *pvVar2;
  size_t sVar3;
  undefined4 *local_3c;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x10) {
    local_3c = (undefined4 *)*param_1;
    if (local_3c != (undefined4 *)0x0) {
      uVar1 = *param_2;
      local_3c[1] = param_2[1];
      *local_3c = uVar1;
      uVar1 = param_2[2];
      local_3c[3] = param_2[3];
      local_3c[2] = uVar1;
      local_3c[4] = param_2[4];
      local_3c[5] = param_2[5];
      *(undefined1 *)(local_3c + 6) = *(undefined1 *)(param_2 + 6);
      _Vector_base<unsigned_int,std::allocator<unsigned_int>>::_Vector_base
                ((uint)(local_3c + 7),(allocator *)((int)(param_2[8] - param_2[7]) >> 2));
      pvVar2 = (void *)local_3c[7];
      sVar3 = param_2[8] - (int)param_2[7];
      memmove(pvVar2,(void *)param_2[7],sVar3);
      local_3c[8] = (int)pvVar2 + sVar3;
      _Vector_base<unsigned_short,std::allocator<unsigned_short>>::_Vector_base
                ((uint)(local_3c + 10),(allocator *)((int)(param_2[0xb] - param_2[10]) >> 1));
      pvVar2 = (void *)local_3c[10];
      sVar3 = param_2[0xb] - (int)param_2[10];
      memmove(pvVar2,(void *)param_2[10],sVar3);
      local_3c[0xb] = (int)pvVar2 + sVar3;
      _Vector_base<unsigned_int,std::allocator<unsigned_int>>::_Vector_base
                ((uint)(local_3c + 0xd),(allocator *)((int)(param_2[0xe] - param_2[0xd]) >> 2));
      pvVar2 = (void *)local_3c[0xd];
      sVar3 = param_2[0xe] - (int)param_2[0xd];
      memmove(pvVar2,(void *)param_2[0xd],sVar3);
      local_3c[0xe] = (int)pvVar2 + sVar3;
      local_3c = (undefined4 *)*param_1;
    }
    *param_1 = (int)(local_3c + 0x10);
  }
  return param_1;
}

