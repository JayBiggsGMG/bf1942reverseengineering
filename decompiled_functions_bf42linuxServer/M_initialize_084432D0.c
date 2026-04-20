// Original: _M_initialize_map
// Cleaned: M::initialize
// Address: 0x084432D0


/* std::_Deque_base<bool, std::allocator<bool> >::_M_initialize_map(unsigned int) */

void __thiscall
std::_Deque_base<bool,std::allocator<bool>>::_M_initialize_map
          (_Deque_base<bool,std::allocator<bool>> *this,uint param_1)

{
  int iVar1;
  bool **ppbVar2;
  bool **ppbVar3;
  uint uVar4;
  bool *pbVar5;
  undefined4 *puVar6;
  char *pcVar7;
  int iVar8;
  uint *puVar9;
  uint local_34 [2];
  _Lock local_2c [28];
  
  puVar9 = local_34;
  local_34[1] = 8;
  iVar1 = (param_1 >> 9) + 1;
  local_34[0] = (param_1 >> 9) + 3;
  if (local_34[0] < 9) {
    puVar9 = local_34 + 1;
  }
  uVar4 = *puVar9;
  puVar6 = (undefined4 *)0x0;
  *(uint *)(this + 4) = uVar4;
  if (uVar4 != 0) {
    uVar4 = uVar4 * 4;
    if (__default_alloc_template<true,0>::_S_force_new == 0) {
      pcVar7 = getenv("GLIBCPP_FORCE_NEW");
      if (pcVar7 == (char *)0x0) {
        iVar8 = -1;
      }
      else {
        iVar8 = 1;
      }
      LOCK();
      __default_alloc_template<true,0>::_S_force_new =
           __default_alloc_template<true,0>::_S_force_new + iVar8;
      UNLOCK();
    }
    if ((uVar4 < 0x81) && (__default_alloc_template<true,0>::_S_force_new < 1)) {
      iVar8 = (uVar4 + 7 >> 3) * 4;
      __default_alloc_template<true,0>::_Lock::_Lock(local_2c);
      puVar6 = *(undefined4 **)(ios::vtable + iVar8 + 0xc);
      if (puVar6 == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)__default_alloc_template<true,0>::_S_refill(uVar4 + 7 & 0xfffffff8);
      }
      else {
        *(undefined4 *)(ios::vtable + iVar8 + 0xc) = *puVar6;
      }
      if (puVar6 == (undefined4 *)0x0) {
        __throw_bad_alloc();
      }
      __default_alloc_template<true,0>::_Lock::~_Lock(local_2c);
    }
    else {
      puVar6 = operator_new(uVar4);
    }
  }
  *(undefined4 **)this = puVar6;
  ppbVar2 = (bool **)(puVar6 + ((uint)(*(int *)(this + 4) - iVar1) >> 1));
  ppbVar3 = ppbVar2 + iVar1;
  _M_create_nodes(this,ppbVar2,ppbVar3);
  *(bool ***)(this + 0x14) = ppbVar2;
  pbVar5 = *ppbVar2;
  *(bool **)(this + 0xc) = pbVar5;
  *(bool **)(this + 0x10) = pbVar5 + 0x200;
  *(bool ***)(this + 0x24) = ppbVar3 + -1;
  pbVar5 = ppbVar3[-1];
  *(bool **)(this + 0x1c) = pbVar5;
  *(bool **)(this + 0x20) = pbVar5 + 0x200;
  *(undefined4 *)(this + 8) = *(undefined4 *)(this + 0xc);
  *(uint *)(this + 0x18) = param_1 % 0x200 + *(int *)(this + 0x1c);
  return;
}

