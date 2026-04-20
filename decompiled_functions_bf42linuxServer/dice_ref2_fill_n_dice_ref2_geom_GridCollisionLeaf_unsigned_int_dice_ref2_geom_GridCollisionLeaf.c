// Original: __uninitialized_fill_n_aux<dice::ref2::geom::GridCollisionLeaf*,unsigned_int,dice::ref2::geom::GridCollisionLeaf>
// Cleaned: geom::GridCollisionLeaf
// Address: 0x083C97B0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::geom::GridCollisionLeaf*
   std::__uninitialized_fill_n_aux<dice::ref2::geom::GridCollisionLeaf*, unsigned int,
   dice::ref2::geom::GridCollisionLeaf>(dice::ref2::geom::GridCollisionLeaf*, unsigned int,
   dice::ref2::geom::GridCollisionLeaf const&, __false_type) */

GridCollisionLeaf *
std::
__uninitialized_fill_n_aux<dice::ref2::geom::GridCollisionLeaf*,unsigned_int,dice::ref2::geom::GridCollisionLeaf>
          (GridCollisionLeaf *param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  void *pvVar2;
  size_t sVar3;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (GridCollisionLeaf *)0x0) {
      uVar1 = *param_3;
      *(undefined4 *)(param_1 + 4) = param_3[1];
      *(undefined4 *)param_1 = uVar1;
      uVar1 = param_3[2];
      *(undefined4 *)(param_1 + 0xc) = param_3[3];
      *(undefined4 *)(param_1 + 8) = uVar1;
      *(undefined4 *)(param_1 + 0x10) = param_3[4];
      *(undefined4 *)(param_1 + 0x14) = param_3[5];
      param_1[0x18] = *(GridCollisionLeaf *)(param_3 + 6);
      _Vector_base<unsigned_int,std::allocator<unsigned_int>>::_Vector_base
                ((uint)(param_1 + 0x1c),(allocator *)((int)(param_3[8] - param_3[7]) >> 2));
      pvVar2 = *(void **)(param_1 + 0x1c);
      sVar3 = param_3[8] - (int)param_3[7];
      memmove(pvVar2,(void *)param_3[7],sVar3);
      *(size_t *)(param_1 + 0x20) = (int)pvVar2 + sVar3;
      _Vector_base<unsigned_short,std::allocator<unsigned_short>>::_Vector_base
                ((uint)(param_1 + 0x28),(allocator *)((int)(param_3[0xb] - param_3[10]) >> 1));
      pvVar2 = *(void **)(param_1 + 0x28);
      sVar3 = param_3[0xb] - (int)param_3[10];
      memmove(pvVar2,(void *)param_3[10],sVar3);
      *(size_t *)(param_1 + 0x2c) = (int)pvVar2 + sVar3;
      _Vector_base<unsigned_int,std::allocator<unsigned_int>>::_Vector_base
                ((uint)(param_1 + 0x34),(allocator *)((int)(param_3[0xe] - param_3[0xd]) >> 2));
      pvVar2 = *(void **)(param_1 + 0x34);
      sVar3 = param_3[0xe] - (int)param_3[0xd];
      memmove(pvVar2,(void *)param_3[0xd],sVar3);
      *(size_t *)(param_1 + 0x38) = (int)pvVar2 + sVar3;
    }
    param_1 = param_1 + 0x40;
  }
  return param_1;
}

