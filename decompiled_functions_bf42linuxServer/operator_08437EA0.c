// Original: operator=
// Cleaned: operator
// Address: 0x08437EA0


/* std::vector<std::vector<int, std::allocator<int> >, std::allocator<std::vector<int,
   std::allocator<int> > > >::TEMPNAMEPLACEHOLDERVALUE(std::vector<std::vector<int,
   std::allocator<int> >, std::allocator<std::vector<int, std::allocator<int> > > > const&) */

vector<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>> *
__thiscall
std::
vector<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>::
operator=(vector<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
          *this,vector *param_1)

{
  int *piVar1;
  vector *pvVar2;
  undefined4 *puVar3;
  int *piVar4;
  vector<int,std::allocator<int>> *pvVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  vector<int,std::allocator<int>> *this_00;
  uint in_stack_ffffffe0;
  int local_1c;
  
  if (param_1 != (vector *)this) {
    iVar7 = *(int *)(param_1 + 4);
    pvVar2 = *(vector **)param_1;
    iVar6 = iVar7 - (int)pvVar2 >> 2;
    uVar9 = iVar6 * -0x55555555;
    this_00 = *(vector<int,std::allocator<int>> **)this;
    if ((uint)((*(int *)(this + 8) - (int)this_00 >> 2) * -0x55555555) < uVar9) {
      local_1c = 0;
      if (uVar9 != 0) {
        local_1c = __default_alloc_template<true,0>::allocate(iVar6 * 4);
      }
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::vector<int,std::allocator<int>>const*,std::vector<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>>,std::vector<int,std::allocator<int>>*>
                (pvVar2,iVar7,local_1c,in_stack_ffffffe0 & 0xffff0000);
      puVar8 = *(undefined4 **)this;
      puVar3 = *(undefined4 **)(this + 4);
      if (puVar8 != puVar3) {
        do {
          piVar4 = (int *)*puVar8;
          piVar1 = puVar8 + 2;
          puVar8 = puVar8 + 3;
          __simple_alloc<int,std::__default_alloc_template<true,0>>::deallocate
                    (piVar4,*piVar1 - (int)piVar4 >> 2);
        } while (puVar8 != puVar3);
        puVar8 = *(undefined4 **)this;
      }
      iVar7 = *(int *)(this + 8) - (int)puVar8 >> 2;
      if (iVar7 * -0x55555555 != 0) {
        __default_alloc_template<true,0>::deallocate(puVar8,iVar7 * 4);
      }
      *(int *)this = local_1c;
      *(int *)(this + 8) = local_1c + iVar6 * 4;
    }
    else if ((uint)((*(int *)(this + 4) - (int)this_00 >> 2) * -0x55555555) < uVar9) {
      uVar9 = in_stack_ffffffe0 & 0xffff0000;
      __copy<std::vector<int,std::allocator<int>>const*,std::vector<int,std::allocator<int>>*>
                (pvVar2,(*(int *)(this + 4) - (int)this_00 >> 2) * 4 + *(int *)param_1,
                 *(undefined4 *)this,uVar9);
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::vector<int,std::allocator<int>>const*,std::vector<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>>,std::vector<int,std::allocator<int>>*>
                ((*(int *)(this + 4) - *(int *)this >> 2) * 4 + *(int *)param_1,
                 *(undefined4 *)(param_1 + 4),*(int *)(this + 4),uVar9 & 0xffff0000);
    }
    else {
      for (; 0 < (int)uVar9; uVar9 = uVar9 - 1) {
        vector<int,std::allocator<int>>::operator=(this_00,pvVar2);
        pvVar2 = pvVar2 + 0xc;
        this_00 = this_00 + 0xc;
      }
      pvVar5 = *(vector<int,std::allocator<int>> **)(this + 4);
      for (; this_00 != pvVar5; this_00 = this_00 + 0xc) {
        vector<int,std::allocator<int>>::~vector(this_00);
      }
    }
    *(int *)(this + 4) = *(int *)this + iVar6 * 4;
  }
  return this;
}

