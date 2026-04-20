// Original: _M_initialize_map
// Cleaned: M::initialize
// Address: 0x0853A9D0


/* std::_Deque_base<dice::bf::ai::MapPos, std::allocator<dice::bf::ai::MapPos>
   >::_M_initialize_map(unsigned int) */

void __thiscall
std::_Deque_base<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::_M_initialize_map
          (_Deque_base<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *this,uint param_1
          )

{
  int iVar1;
  MapPos **ppMVar2;
  MapPos **ppMVar3;
  uint uVar4;
  MapPos *pMVar5;
  uint *puVar6;
  int iVar7;
  uint local_18 [2];
  
  local_18[1] = 8;
  iVar1 = param_1 / 0x2a + 1;
  puVar6 = local_18;
  local_18[0] = param_1 / 0x2a + 3;
  if (local_18[0] < 9) {
    puVar6 = local_18 + 1;
  }
  uVar4 = *puVar6;
  iVar7 = 0;
  *(uint *)(this + 4) = uVar4;
  if (uVar4 != 0) {
    iVar7 = __default_alloc_template<true,0>::allocate(uVar4 << 2);
  }
  *(int *)this = iVar7;
  ppMVar2 = (MapPos **)(iVar7 + ((uint)(*(int *)(this + 4) - iVar1) >> 1) * 4);
  ppMVar3 = ppMVar2 + iVar1;
  _M_create_nodes(this,ppMVar2,ppMVar3);
  *(MapPos ***)(this + 0x14) = ppMVar2;
  pMVar5 = *ppMVar2;
  *(MapPos **)(this + 0xc) = pMVar5;
  *(MapPos **)(this + 0x10) = pMVar5 + 0x1f8;
  *(MapPos ***)(this + 0x24) = ppMVar3 + -1;
  pMVar5 = ppMVar3[-1];
  *(MapPos **)(this + 0x1c) = pMVar5;
  *(MapPos **)(this + 0x20) = pMVar5 + 0x1f8;
  *(undefined4 *)(this + 8) = *(undefined4 *)(this + 0xc);
  *(uint *)(this + 0x18) = *(int *)(this + 0x1c) + (param_1 % 0x2a) * 0xc;
  return;
}

