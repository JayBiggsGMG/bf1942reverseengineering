// Original: _M_initialize_map
// Cleaned: M::initialize
// Address: 0x083CF020


/* std::_Deque_base<unsigned int, std::allocator<unsigned int> >::_M_initialize_map(unsigned int) */

void __thiscall
std::_Deque_base<unsigned_int,std::allocator<unsigned_int>>::_M_initialize_map
          (_Deque_base<unsigned_int,std::allocator<unsigned_int>> *this,uint param_1)

{
  int iVar1;
  uint **ppuVar2;
  uint **ppuVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint local_18 [2];
  
  puVar5 = local_18;
  local_18[1] = 8;
  iVar1 = (param_1 >> 7) + 1;
  local_18[0] = (param_1 >> 7) + 3;
  if (local_18[0] < 9) {
    puVar5 = local_18 + 1;
  }
  uVar4 = *puVar5;
  iVar6 = 0;
  *(uint *)(this + 4) = uVar4;
  if (uVar4 != 0) {
    iVar6 = __default_alloc_template<true,0>::allocate(uVar4 << 2);
  }
  *(int *)this = iVar6;
  ppuVar2 = (uint **)(iVar6 + ((uint)(*(int *)(this + 4) - iVar1) >> 1) * 4);
  ppuVar3 = ppuVar2 + iVar1;
  _M_create_nodes(this,ppuVar2,ppuVar3);
  *(uint ***)(this + 0x14) = ppuVar2;
  puVar5 = *ppuVar2;
  *(uint **)(this + 0xc) = puVar5;
  *(uint **)(this + 0x10) = puVar5 + 0x80;
  *(uint ***)(this + 0x24) = ppuVar3 + -1;
  puVar5 = ppuVar3[-1];
  *(uint **)(this + 0x1c) = puVar5;
  *(uint **)(this + 0x20) = puVar5 + 0x80;
  *(undefined4 *)(this + 8) = *(undefined4 *)(this + 0xc);
  *(uint *)(this + 0x18) = *(int *)(this + 0x1c) + (param_1 & 0x7f) * 4;
  return;
}

