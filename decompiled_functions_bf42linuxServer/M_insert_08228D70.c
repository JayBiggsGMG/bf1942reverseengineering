// Original: _M_insert_aux
// Cleaned: M::insert
// Address: 0x08228D70


/* std::vector<dice::ref2::world::PathLodSelector::PathType,
   std::allocator<dice::ref2::world::PathLodSelector::PathType>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<dice::ref2::world::PathLodSelector::PathType*,
   std::vector<dice::ref2::world::PathLodSelector::PathType,
   std::allocator<dice::ref2::world::PathLodSelector::PathType> > >,
   dice::ref2::world::PathLodSelector::PathType const&) */

void __thiscall
std::
vector<dice::ref2::world::PathLodSelector::PathType,std::allocator<dice::ref2::world::PathLodSelector::PathType>>
::_M_insert_aux(vector<dice::ref2::world::PathLodSelector::PathType,std::allocator<dice::ref2::world::PathLodSelector::PathType>>
                *this,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 in_stack_ffffffa4;
  ushort uVar7;
  _Lock *this_00;
  int local_40;
  undefined4 *local_30;
  _Lock local_2c [28];
  
  uVar7 = (ushort)((uint)in_stack_ffffffa4 >> 0x10);
  puVar2 = *(undefined4 **)(this + 4);
  if (puVar2 == *(undefined4 **)(this + 8)) {
    iVar4 = (int)puVar2 - *(int *)this >> 2;
    local_40 = 1;
    if (iVar4 != 0) {
      local_40 = iVar4 * 2;
    }
    puVar2 = (undefined4 *)0x0;
    if (local_40 != 0) {
      uVar6 = local_40 * 4;
      if (__default_alloc_template<true,0>::_S_force_new == 0) {
        pcVar3 = getenv("GLIBCPP_FORCE_NEW");
        if (pcVar3 == (char *)0x0) {
          iVar4 = -1;
        }
        else {
          iVar4 = 1;
        }
        LOCK();
        __default_alloc_template<true,0>::_S_force_new =
             __default_alloc_template<true,0>::_S_force_new + iVar4;
        UNLOCK();
      }
      if ((uVar6 < 0x81) && (__default_alloc_template<true,0>::_S_force_new < 1)) {
        iVar4 = (uVar6 + 7 >> 3) * 4;
        __default_alloc_template<true,0>::_Lock::_Lock(local_2c);
        puVar2 = *(undefined4 **)(ios::vtable + iVar4 + 0xc);
        if (puVar2 == (undefined4 *)0x0) {
          puVar2 = (undefined4 *)__default_alloc_template<true,0>::_S_refill(uVar6 + 7 & 0xfffffff8)
          ;
        }
        else {
          *(undefined4 *)(ios::vtable + iVar4 + 0xc) = *puVar2;
        }
        if (puVar2 == (undefined4 *)0x0) {
          __throw_bad_alloc();
        }
        this_00 = local_2c;
        __default_alloc_template<true,0>::_Lock::~_Lock(this_00);
        uVar7 = (ushort)((uint)this_00 >> 0x10);
      }
      else {
        puVar2 = operator_new(uVar6);
        uVar7 = (ushort)(uVar6 >> 0x10);
      }
    }
    puVar5 = puVar2;
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::world::PathLodSelector::PathType*,std::vector<dice::ref2::world::PathLodSelector::PathType,std::allocator<dice::ref2::world::PathLodSelector::PathType>>>,__gnu_cxx::__normal_iterator<dice::ref2::world::PathLodSelector::PathType*,std::vector<dice::ref2::world::PathLodSelector::PathType,std::allocator<dice::ref2::world::PathLodSelector::PathType>>>>
              (&local_30,*(undefined4 *)this,param_2,puVar2,(uint)uVar7 << 0x10);
    if (local_30 != (undefined4 *)0x0) {
      *local_30 = *param_3;
    }
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::world::PathLodSelector::PathType*,std::vector<dice::ref2::world::PathLodSelector::PathType,std::allocator<dice::ref2::world::PathLodSelector::PathType>>>,__gnu_cxx::__normal_iterator<dice::ref2::world::PathLodSelector::PathType*,std::vector<dice::ref2::world::PathLodSelector::PathType,std::allocator<dice::ref2::world::PathLodSelector::PathType>>>>
              (&local_30,param_2,*(undefined4 *)(this + 4),local_30 + 1,(uint)puVar5 & 0xffff0000);
    for (iVar4 = *(int *)this; iVar4 != *(int *)(this + 4); iVar4 = iVar4 + 4) {
    }
    iVar4 = *(int *)(this + 8) - (int)*(void **)this >> 2;
    if (iVar4 != 0) {
      __default_alloc_template<true,0>::deallocate(*(void **)this,iVar4 << 2);
    }
    *(undefined4 **)(this + 4) = local_30;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)(this + 8) = puVar2 + local_40;
  }
  else {
    puVar5 = (undefined4 *)0x0;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-1];
      puVar5 = *(undefined4 **)(this + 4);
    }
    puVar2 = puVar5 + -1;
    *(undefined4 **)(this + 4) = puVar5 + 1;
    uVar1 = *param_3;
    for (iVar4 = (int)puVar2 - (int)param_2 >> 2; 0 < iVar4; iVar4 = iVar4 + -1) {
      puVar2 = puVar2 + -1;
      puVar5 = puVar5 + -1;
      *puVar5 = *puVar2;
    }
    *param_2 = uVar1;
  }
  return;
}

