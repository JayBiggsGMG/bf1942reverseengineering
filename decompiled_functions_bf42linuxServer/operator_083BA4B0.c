// Original: operator=
// Cleaned: operator
// Address: 0x083BA4B0


/* std::vector<dice::ref2::geom::SkidVertex, std::allocator<dice::ref2::geom::SkidVertex>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<dice::ref2::geom::SkidVertex,
   std::allocator<dice::ref2::geom::SkidVertex> > const&) */

vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>> * __thiscall
std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>::operator=
          (vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>> *this,
          vector *param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  SkidVertex *pSVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 in_stack_ffffffe0;
  ushort uVar10;
  int local_18;
  
  uVar10 = (ushort)((uint)in_stack_ffffffe0 >> 0x10);
  if (param_1 != (vector *)this) {
    iVar8 = *(int *)param_1;
    iVar1 = *(int *)(param_1 + 4);
    iVar2 = *(int *)this;
    iVar6 = iVar1 - iVar8 >> 2;
    iVar7 = *(int *)(this + 8) - iVar2 >> 2;
    uVar9 = iVar6 * -0x11111111;
    if (uVar9 < (uint)(iVar7 * -0x11111111) || iVar7 * 0x11111111 == iVar6 * 0x11111111) {
      if ((uint)((*(int *)(this + 4) - iVar2 >> 2) * -0x11111111) < uVar9) {
        uVar9 = (uint)uVar10 << 0x10;
        __copy<dice::ref2::geom::SkidVertex_const*,dice::ref2::geom::SkidVertex*>
                  (iVar8,(*(int *)(this + 4) - iVar2 >> 2) * 4 + *(int *)param_1,*(undefined4 *)this
                   ,uVar9);
        __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::SkidVertex_const*,std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>>,dice::ref2::geom::SkidVertex*>
                  ((*(int *)(this + 4) - *(int *)this >> 2) * 4 + *(int *)param_1,
                   *(undefined4 *)(param_1 + 4),*(int *)(this + 4),uVar9 & 0xffff0000);
      }
      else {
        pSVar5 = __copy<dice::ref2::geom::SkidVertex_const*,dice::ref2::geom::SkidVertex*>
                           (iVar8,iVar1,iVar2,(uint)uVar10 << 0x10);
        for (; pSVar5 != *(SkidVertex **)(this + 4); pSVar5 = pSVar5 + 0x3c) {
        }
      }
    }
    else {
      local_18 = 0;
      if (uVar9 != 0) {
        local_18 = __default_alloc_template<true,0>::allocate(iVar6 * 4);
      }
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::SkidVertex_const*,std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>>,dice::ref2::geom::SkidVertex*>
                (iVar8,iVar1,local_18,(uint)uVar10 << 0x10);
      pvVar3 = *(void **)this;
      for (pvVar4 = pvVar3; pvVar4 != *(void **)(this + 4); pvVar4 = (void *)((int)pvVar4 + 0x3c)) {
      }
      iVar8 = *(int *)(this + 8) - (int)pvVar3 >> 2;
      if (iVar8 * 0x11111111 != 0) {
        __default_alloc_template<true,0>::deallocate(pvVar3,iVar8 * 4);
      }
      *(int *)this = local_18;
      *(int *)(this + 8) = local_18 + iVar6 * 4;
    }
    *(int *)(this + 4) = *(int *)this + iVar6 * 4;
  }
  return this;
}

