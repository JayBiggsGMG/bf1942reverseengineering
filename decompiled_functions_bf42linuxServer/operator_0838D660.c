// Original: operator=
// Cleaned: operator
// Address: 0x0838D660


/* std::vector<dice::ref2::Vec2, std::allocator<dice::ref2::Vec2>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<dice::ref2::Vec2, std::allocator<dice::ref2::Vec2> >
   const&) */

vector<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> * __thiscall
std::vector<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::operator=
          (vector<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *this,vector *param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  Vec2 *pVVar6;
  uint uVar7;
  undefined4 in_stack_ffffffe0;
  ushort uVar9;
  uint uVar8;
  int local_18;
  
  uVar9 = (ushort)((uint)in_stack_ffffffe0 >> 0x10);
  if (param_1 != (vector *)this) {
    iVar5 = *(int *)param_1;
    iVar1 = *(int *)(param_1 + 4);
    uVar7 = iVar1 - iVar5 >> 3;
    iVar2 = *(int *)this;
    if ((uint)(*(int *)(this + 8) - iVar2 >> 3) < uVar7) {
      local_18 = 0;
      if (uVar7 != 0) {
        local_18 = __default_alloc_template<true,0>::allocate(uVar7 * 8);
      }
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::Vec2_const*,std::vector<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>>,dice::ref2::Vec2*>
                (iVar5,iVar1,local_18,(uint)uVar9 << 0x10);
      pvVar3 = *(void **)this;
      for (pvVar4 = pvVar3; pvVar4 != *(void **)(this + 4); pvVar4 = (void *)((int)pvVar4 + 8)) {
      }
      iVar5 = *(int *)(this + 8) - (int)pvVar3 >> 3;
      if (iVar5 != 0) {
        __default_alloc_template<true,0>::deallocate(pvVar3,iVar5 << 3);
      }
      *(int *)this = local_18;
      *(uint *)(this + 8) = local_18 + uVar7 * 8;
    }
    else if ((uint)(*(int *)(this + 4) - iVar2 >> 3) < uVar7) {
      uVar8 = (uint)uVar9 << 0x10;
      __copy<dice::ref2::Vec2_const*,dice::ref2::Vec2*>
                (iVar5,(*(int *)(this + 4) - iVar2 & 0xfffffff8U) + *(int *)param_1,
                 *(undefined4 *)this,uVar8);
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::Vec2_const*,std::vector<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>>,dice::ref2::Vec2*>
                ((*(int *)(this + 4) - *(int *)this & 0xfffffff8U) + *(int *)param_1,
                 *(undefined4 *)(param_1 + 4),*(int *)(this + 4),uVar8 & 0xffff0000);
    }
    else {
      pVVar6 = __copy<dice::ref2::Vec2_const*,dice::ref2::Vec2*>
                         (iVar5,iVar1,iVar2,(uint)uVar9 << 0x10);
      for (; pVVar6 != *(Vec2 **)(this + 4); pVVar6 = pVVar6 + 8) {
      }
    }
    *(uint *)(this + 4) = *(int *)this + uVar7 * 8;
  }
  return this;
}

