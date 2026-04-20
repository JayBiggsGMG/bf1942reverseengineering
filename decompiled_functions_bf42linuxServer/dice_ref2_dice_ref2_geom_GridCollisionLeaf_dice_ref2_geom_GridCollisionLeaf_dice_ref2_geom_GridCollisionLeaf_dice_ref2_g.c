// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::GridCollisionLeaf*,std::vector<dice::ref2::geom::GridCollisionLeaf,std::allocator<dice::ref2::geom::GridCollisionLeaf>>>,dice::ref2::geom::GridCollisionLeaf*>
// Cleaned: geom::GridCollisionLeaf
// Address: 0x083C9910


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::geom::GridCollisionLeaf*
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::GridCollisionLeaf*,
   std::vector<dice::ref2::geom::GridCollisionLeaf,
   std::allocator<dice::ref2::geom::GridCollisionLeaf> > >,
   dice::ref2::geom::GridCollisionLeaf*>(__gnu_cxx::__normal_iterator<dice::ref2::geom::GridCollisionLeaf*,
   std::vector<dice::ref2::geom::GridCollisionLeaf,
   std::allocator<dice::ref2::geom::GridCollisionLeaf> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::geom::GridCollisionLeaf*,
   std::vector<dice::ref2::geom::GridCollisionLeaf,
   std::allocator<dice::ref2::geom::GridCollisionLeaf> > >, dice::ref2::geom::GridCollisionLeaf*,
   __false_type) */

GridCollisionLeaf *
std::
__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::GridCollisionLeaf*,std::vector<dice::ref2::geom::GridCollisionLeaf,std::allocator<dice::ref2::geom::GridCollisionLeaf>>>,dice::ref2::geom::GridCollisionLeaf*>
          (undefined4 *param_1,undefined4 *param_2,GridCollisionLeaf *param_3)

{
  undefined4 uVar1;
  void *pvVar2;
  size_t sVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    if (param_3 != (GridCollisionLeaf *)0x0) {
      uVar1 = param_1[1];
      *(undefined4 *)param_3 = *param_1;
      *(undefined4 *)(param_3 + 4) = uVar1;
      uVar1 = param_1[2];
      *(undefined4 *)(param_3 + 0xc) = param_1[3];
      *(undefined4 *)(param_3 + 8) = uVar1;
      *(undefined4 *)(param_3 + 0x10) = param_1[4];
      *(undefined4 *)(param_3 + 0x14) = param_1[5];
      param_3[0x18] = *(GridCollisionLeaf *)(param_1 + 6);
      _Vector_base<unsigned_int,std::allocator<unsigned_int>>::_Vector_base
                ((uint)(param_3 + 0x1c),(allocator *)((int)(param_1[8] - param_1[7]) >> 2));
      pvVar2 = *(void **)(param_3 + 0x1c);
      sVar3 = param_1[8] - (int)param_1[7];
      memmove(pvVar2,(void *)param_1[7],sVar3);
      *(size_t *)(param_3 + 0x20) = (int)pvVar2 + sVar3;
      _Vector_base<unsigned_short,std::allocator<unsigned_short>>::_Vector_base
                ((uint)(param_3 + 0x28),(allocator *)((int)(param_1[0xb] - param_1[10]) >> 1));
      pvVar2 = *(void **)(param_3 + 0x28);
      sVar3 = param_1[0xb] - (int)param_1[10];
      memmove(pvVar2,(void *)param_1[10],sVar3);
      *(size_t *)(param_3 + 0x2c) = (int)pvVar2 + sVar3;
      _Vector_base<unsigned_int,std::allocator<unsigned_int>>::_Vector_base
                ((uint)(param_3 + 0x34),(allocator *)((int)(param_1[0xe] - param_1[0xd]) >> 2));
      pvVar2 = *(void **)(param_3 + 0x34);
      sVar3 = param_1[0xe] - (int)param_1[0xd];
      memmove(pvVar2,(void *)param_1[0xd],sVar3);
      *(size_t *)(param_3 + 0x38) = (int)pvVar2 + sVar3;
    }
    param_3 = param_3 + 0x40;
  }
  return param_3;
}

