// Original: operator=
// Cleaned: operator
// Address: 0x0838D440


/* std::vector<dice::ref2::Vec3, std::allocator<dice::ref2::Vec3>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<dice::ref2::Vec3, std::allocator<dice::ref2::Vec3> >
   const&) */

vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> * __thiscall
std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::operator=
          (vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *this,vector *param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  Vec3 *pVVar5;
  int iVar6;
  int iVar7;
  undefined4 in_stack_ffffffd0;
  ushort uVar9;
  uint uVar8;
  int local_1c;
  
  uVar9 = (ushort)((uint)in_stack_ffffffd0 >> 0x10);
  if (param_1 != (vector *)this) {
    iVar7 = *(int *)(param_1 + 4);
    iVar1 = *(int *)param_1;
    iVar6 = iVar7 - iVar1 >> 2;
    iVar2 = *(int *)this;
    uVar8 = iVar6 * -0x55555555;
    if ((uint)((*(int *)(this + 8) - iVar2 >> 2) * -0x55555555) < uVar8) {
      local_1c = 0;
      if (uVar8 != 0) {
        local_1c = __default_alloc_template<true,0>::allocate(iVar6 * 4);
      }
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::Vec3_const*,std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>,dice::ref2::Vec3*>
                (iVar1,iVar7,local_1c,(uint)uVar9 << 0x10);
      pvVar3 = *(void **)this;
      for (pvVar4 = pvVar3; pvVar4 != *(void **)(this + 4); pvVar4 = (void *)((int)pvVar4 + 0xc)) {
      }
      iVar7 = *(int *)(this + 8) - (int)pvVar3 >> 2;
      if (iVar7 * -0x55555555 != 0) {
        __default_alloc_template<true,0>::deallocate(pvVar3,iVar7 * 4);
      }
      *(int *)this = local_1c;
      *(int *)(this + 8) = local_1c + iVar6 * 4;
    }
    else if ((uint)((*(int *)(this + 4) - iVar2 >> 2) * -0x55555555) < uVar8) {
      uVar8 = (uint)uVar9 << 0x10;
      __copy<dice::ref2::Vec3_const*,dice::ref2::Vec3*>
                (iVar1,(*(int *)(this + 4) - iVar2 >> 2) * 4 + *(int *)param_1,*(undefined4 *)this,
                 uVar8);
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::Vec3_const*,std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>,dice::ref2::Vec3*>
                ((*(int *)(this + 4) - *(int *)this >> 2) * 4 + *(int *)param_1,
                 *(undefined4 *)(param_1 + 4),*(int *)(this + 4),uVar8 & 0xffff0000);
    }
    else {
      pVVar5 = __copy<dice::ref2::Vec3_const*,dice::ref2::Vec3*>
                         (iVar1,iVar7,iVar2,(uint)uVar9 << 0x10);
      for (; pVVar5 != *(Vec3 **)(this + 4); pVVar5 = pVVar5 + 0xc) {
      }
    }
    *(int *)(this + 4) = *(int *)this + iVar6 * 4;
  }
  return this;
}

