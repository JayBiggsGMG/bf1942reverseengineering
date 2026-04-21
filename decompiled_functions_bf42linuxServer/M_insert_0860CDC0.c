// Original: _M_insert_aux
// Cleaned: M::insert
// Address: 0x0860CDC0


/* std::vector<(anonymous namespace)::Triangle, std::allocator<(anonymous namespace)::Triangle>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<(anonymous namespace)::Triangle*,
   std::vector<(anonymous namespace)::Triangle, std::allocator<(anonymous namespace)::Triangle> > >,
   (anonymous namespace)::Triangle const&) */

void __thiscall
std::vector<(anonymous_namespace)::Triangle,std::allocator<(anonymous_namespace)::Triangle>>::
_M_insert_aux(vector<(anonymous_namespace)::Triangle,std::allocator<(anonymous_namespace)::Triangle>>
              *this,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  _Lock *p_Var7;
  undefined4 *puVar8;
  undefined4 in_stack_ffffff64;
  ushort uVar10;
  uint uVar9;
  int local_80;
  undefined4 *local_60;
  _Lock local_5c [76];
  
  uVar10 = (ushort)((uint)in_stack_ffffff64 >> 0x10);
  puVar1 = *(undefined4 **)(this + 4);
  if (puVar1 == *(undefined4 **)(this + 8)) {
    iVar3 = (int)puVar1 - *(int *)this >> 2;
    local_80 = 1;
    if (iVar3 * -0x3b13b13b != 0) {
      local_80 = iVar3 * -0x76276276;
    }
    puVar1 = (undefined4 *)0x0;
    if (local_80 != 0) {
      uVar9 = local_80 * 0x34;
      if (__default_alloc_template<true,0>::_S_force_new == 0) {
        pcVar2 = getenv("GLIBCPP_FORCE_NEW");
        if (pcVar2 == (char *)0x0) {
          iVar3 = -1;
        }
        else {
          iVar3 = 1;
        }
        LOCK();
        __default_alloc_template<true,0>::_S_force_new =
             __default_alloc_template<true,0>::_S_force_new + iVar3;
        UNLOCK();
      }
      if ((uVar9 < 0x81) && (__default_alloc_template<true,0>::_S_force_new < 1)) {
        iVar3 = (uVar9 + 7 >> 3) * 4;
        __default_alloc_template<true,0>::_Lock::_Lock(local_5c);
        puVar1 = *(undefined4 **)(ios::vtable + iVar3 + 0xc);
        if (puVar1 == (undefined4 *)0x0) {
          puVar1 = (undefined4 *)__default_alloc_template<true,0>::_S_refill(uVar9 + 7 & 0xfffffff8)
          ;
        }
        else {
          *(undefined4 *)(ios::vtable + iVar3 + 0xc) = *puVar1;
        }
        if (puVar1 == (undefined4 *)0x0) {
          __throw_bad_alloc();
        }
        p_Var7 = local_5c;
        __default_alloc_template<true,0>::_Lock::~_Lock(p_Var7);
        uVar10 = (ushort)((uint)p_Var7 >> 0x10);
      }
      else {
        puVar1 = operator_new(uVar9);
        uVar10 = (ushort)(uVar9 >> 0x10);
      }
    }
    puVar5 = puVar1;
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<(anonymous_namespace)::Triangle*,std::vector<(anonymous_namespace)::Triangle,std::allocator<(anonymous_namespace)::Triangle>>>,__gnu_cxx::__normal_iterator<(anonymous_namespace)::Triangle*,std::vector<(anonymous_namespace)::Triangle,std::allocator<(anonymous_namespace)::Triangle>>>>
              (&local_60,*(undefined4 *)this,param_2,puVar1,(uint)uVar10 << 0x10);
    if (local_60 != (undefined4 *)0x0) {
      puVar6 = local_60;
      for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar6 = *param_3;
        param_3 = param_3 + 1;
        puVar6 = puVar6 + 1;
      }
    }
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<(anonymous_namespace)::Triangle*,std::vector<(anonymous_namespace)::Triangle,std::allocator<(anonymous_namespace)::Triangle>>>,__gnu_cxx::__normal_iterator<(anonymous_namespace)::Triangle*,std::vector<(anonymous_namespace)::Triangle,std::allocator<(anonymous_namespace)::Triangle>>>>
              (&local_60,param_2,*(undefined4 *)(this + 4),local_60 + 0xd,(uint)puVar5 & 0xffff0000)
    ;
    for (iVar3 = *(int *)this; iVar3 != *(int *)(this + 4); iVar3 = iVar3 + 0x34) {
    }
    iVar3 = *(int *)(this + 8) - (int)*(void **)this >> 2;
    if (iVar3 * -0x3b13b13b != 0) {
      __default_alloc_template<true,0>::deallocate(*(void **)this,iVar3 * 4);
    }
    *(undefined4 **)(this + 4) = local_60;
    *(undefined4 **)this = puVar1;
    *(undefined4 **)(this + 8) = puVar1 + local_80 * 0xd;
  }
  else {
    iVar3 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      puVar5 = puVar1 + -0xd;
      for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar1 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar1 = puVar1 + 1;
      }
      iVar3 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar3 + 0x34;
    p_Var7 = local_5c;
    for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined4 *)p_Var7 = *param_3;
      param_3 = param_3 + 1;
      p_Var7 = p_Var7 + 4;
    }
    puVar1 = (undefined4 *)(*(int *)(this + 4) + -0x68);
    puVar5 = (undefined4 *)(*(int *)(this + 4) + -0x34);
    iVar3 = ((int)puVar1 - (int)param_2 >> 2) * -0x3b13b13b;
    while (0 < iVar3) {
      puVar5 = puVar5 + -0xd;
      puVar1 = puVar1 + -0xd;
      iVar3 = iVar3 + -1;
      puVar6 = puVar1;
      puVar8 = puVar5;
      for (iVar4 = 0xd; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar8 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar8 = puVar8 + 1;
      }
    }
    p_Var7 = local_5c;
    for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
      *param_2 = *(undefined4 *)p_Var7;
      p_Var7 = p_Var7 + 4;
      param_2 = param_2 + 1;
    }
  }
  return;
}

