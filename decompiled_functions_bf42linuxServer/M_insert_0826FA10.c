// Original: _M_insert_aux
// Cleaned: M::insert
// Address: 0x0826FA10


/* std::vector<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton,
   std::allocator<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton*,
   std::vector<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton,
   std::allocator<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton> > >,
   dice::ref2::world::internalAnimatedBundle::ChildToSkeleton const&) */

void __thiscall
std::
vector<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton,std::allocator<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton>>
::_M_insert_aux(vector<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton,std::allocator<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton>>
                *this,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 in_stack_ffffffa4;
  ushort uVar9;
  uint uVar8;
  _Lock *this_00;
  int local_40;
  undefined4 *local_30;
  _Lock local_2c [28];
  
  uVar9 = (ushort)((uint)in_stack_ffffffa4 >> 0x10);
  puVar4 = *(undefined4 **)(this + 4);
  if (puVar4 == *(undefined4 **)(this + 8)) {
    iVar6 = (int)puVar4 - *(int *)this >> 2;
    local_40 = 1;
    if (iVar6 * -0x55555555 != 0) {
      local_40 = iVar6 * 0x55555556;
    }
    puVar4 = (undefined4 *)0x0;
    if (local_40 != 0) {
      uVar8 = local_40 * 0xc;
      if (__default_alloc_template<true,0>::_S_force_new == 0) {
        pcVar5 = getenv("GLIBCPP_FORCE_NEW");
        if (pcVar5 == (char *)0x0) {
          iVar6 = -1;
        }
        else {
          iVar6 = 1;
        }
        LOCK();
        __default_alloc_template<true,0>::_S_force_new =
             __default_alloc_template<true,0>::_S_force_new + iVar6;
        UNLOCK();
      }
      if ((uVar8 < 0x81) && (__default_alloc_template<true,0>::_S_force_new < 1)) {
        iVar6 = (uVar8 + 7 >> 3) * 4;
        __default_alloc_template<true,0>::_Lock::_Lock(local_2c);
        puVar4 = *(undefined4 **)(ios::vtable + iVar6 + 0xc);
        if (puVar4 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)__default_alloc_template<true,0>::_S_refill(uVar8 + 7 & 0xfffffff8)
          ;
        }
        else {
          *(undefined4 *)(ios::vtable + iVar6 + 0xc) = *puVar4;
        }
        if (puVar4 == (undefined4 *)0x0) {
          __throw_bad_alloc();
        }
        this_00 = local_2c;
        __default_alloc_template<true,0>::_Lock::~_Lock(this_00);
        uVar9 = (ushort)((uint)this_00 >> 0x10);
      }
      else {
        puVar4 = operator_new(uVar8);
        uVar9 = (ushort)(uVar8 >> 0x10);
      }
    }
    puVar7 = puVar4;
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton*,std::vector<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton,std::allocator<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton>>>,__gnu_cxx::__normal_iterator<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton*,std::vector<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton,std::allocator<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton>>>>
              (&local_30,*(undefined4 *)this,param_2,puVar4,(uint)uVar9 << 0x10);
    if (local_30 != (undefined4 *)0x0) {
      *local_30 = *param_3;
      local_30[1] = param_3[1];
      local_30[2] = param_3[2];
    }
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton*,std::vector<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton,std::allocator<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton>>>,__gnu_cxx::__normal_iterator<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton*,std::vector<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton,std::allocator<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton>>>>
              (&local_30,param_2,*(undefined4 *)(this + 4),local_30 + 3,(uint)puVar7 & 0xffff0000);
    for (iVar6 = *(int *)this; iVar6 != *(int *)(this + 4); iVar6 = iVar6 + 0xc) {
    }
    iVar6 = *(int *)(this + 8) - (int)*(void **)this >> 2;
    if (iVar6 * -0x55555555 != 0) {
      __default_alloc_template<true,0>::deallocate(*(void **)this,iVar6 * 4);
    }
    *(undefined4 **)(this + 4) = local_30;
    *(undefined4 **)this = puVar4;
    *(undefined4 **)(this + 8) = puVar4 + local_40 * 3;
  }
  else {
    iVar6 = 0;
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = puVar4[-3];
      puVar4[1] = puVar4[-2];
      puVar4[2] = puVar4[-1];
      iVar6 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar6 + 0xc;
    uVar1 = *param_3;
    uVar2 = param_3[1];
    uVar3 = param_3[2];
    puVar4 = (undefined4 *)(*(int *)(this + 4) + -0x18);
    iVar6 = ((int)puVar4 - (int)param_2 >> 2) * -0x55555555;
    puVar7 = (undefined4 *)(*(int *)(this + 4) + -0xc);
    for (; 0 < iVar6; iVar6 = iVar6 + -1) {
      puVar7[-3] = puVar4[-3];
      puVar7[-2] = puVar4[-2];
      puVar7[-1] = puVar4[-1];
      puVar4 = puVar4 + -3;
      puVar7 = puVar7 + -3;
    }
    *param_2 = uVar1;
    param_2[1] = uVar2;
    param_2[2] = uVar3;
  }
  return;
}

