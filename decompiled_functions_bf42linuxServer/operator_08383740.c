// Original: operator=
// Cleaned: operator
// Address: 0x08383740


/* std::vector<dice::ref2::geom::poly, std::allocator<dice::ref2::geom::poly>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<dice::ref2::geom::poly,
   std::allocator<dice::ref2::geom::poly> > const&) */

vector<dice::ref2::geom::poly,std::allocator<dice::ref2::geom::poly>> * __thiscall
std::vector<dice::ref2::geom::poly,std::allocator<dice::ref2::geom::poly>>::operator=
          (vector<dice::ref2::geom::poly,std::allocator<dice::ref2::geom::poly>> *this,
          vector *param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 in_stack_ffffffd0;
  ushort uVar9;
  undefined4 *local_24;
  
  uVar9 = (ushort)((uint)in_stack_ffffffd0 >> 0x10);
  if (param_1 != (vector *)this) {
    iVar5 = *(int *)(param_1 + 4);
    puVar7 = *(undefined4 **)param_1;
    iVar4 = iVar5 - (int)puVar7 >> 2;
    uVar8 = iVar4 * 0x38e38e39;
    puVar6 = *(undefined4 **)this;
    if ((uint)((*(int *)(this + 8) - (int)puVar6 >> 2) * 0x38e38e39) < uVar8) {
      local_24 = (undefined4 *)0x0;
      if (uVar8 != 0) {
        local_24 = (undefined4 *)__default_alloc_template<true,0>::allocate(iVar4 * 4);
      }
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::poly_const*,std::vector<dice::ref2::geom::poly,std::allocator<dice::ref2::geom::poly>>>,dice::ref2::geom::poly*>
                (puVar7,iVar5,local_24,(uint)uVar9 << 0x10);
      pvVar2 = *(void **)this;
      for (pvVar3 = pvVar2; pvVar3 != *(void **)(this + 4); pvVar3 = (void *)((int)pvVar3 + 0x24)) {
      }
      iVar5 = *(int *)(this + 8) - (int)pvVar2 >> 2;
      if (iVar5 * 0x38e38e39 != 0) {
        __default_alloc_template<true,0>::deallocate(pvVar2,iVar5 * 4);
      }
      *(undefined4 **)this = local_24;
      *(undefined4 **)(this + 8) = local_24 + iVar4;
    }
    else if ((uint)((*(int *)(this + 4) - (int)puVar6 >> 2) * 0x38e38e39) < uVar8) {
      uVar8 = (uint)uVar9 << 0x10;
      __copy<dice::ref2::geom::poly_const*,dice::ref2::geom::poly*>
                (puVar7,(*(int *)(this + 4) - (int)puVar6 >> 2) * 4 + *(int *)param_1,
                 *(undefined4 *)this,uVar8);
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::poly_const*,std::vector<dice::ref2::geom::poly,std::allocator<dice::ref2::geom::poly>>>,dice::ref2::geom::poly*>
                ((*(int *)(this + 4) - *(int *)this >> 2) * 4 + *(int *)param_1,
                 *(undefined4 *)(param_1 + 4),*(int *)(this + 4),uVar8 & 0xffff0000);
      local_24 = *(undefined4 **)this;
    }
    else {
      local_24 = puVar6;
      if (0 < (int)uVar8) {
        do {
          uVar8 = uVar8 - 1;
          *puVar6 = *puVar7;
          puVar6[1] = puVar7[1];
          puVar6[2] = puVar7[2];
          puVar6[3] = puVar7[3];
          puVar6[4] = puVar7[4];
          puVar6[5] = puVar7[5];
          puVar6[6] = puVar7[6];
          puVar6[7] = puVar7[7];
          puVar1 = puVar7 + 8;
          puVar7 = puVar7 + 9;
          puVar6[8] = *puVar1;
          puVar6 = puVar6 + 9;
        } while (0 < (int)uVar8);
        local_24 = *(undefined4 **)this;
      }
      for (; puVar6 != *(undefined4 **)(this + 4); puVar6 = puVar6 + 9) {
      }
    }
    *(undefined4 **)(this + 4) = local_24 + iVar4;
  }
  return this;
}

