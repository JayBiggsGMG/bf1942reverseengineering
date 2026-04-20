// Original: _M_initialize_map
// Cleaned: M::initialize
// Address: 0x0814B450


/* std::_Deque_base<unsigned short, std::allocator<unsigned short> >::_M_initialize_map(unsigned
   int) */

void __thiscall
std::_Deque_base<unsigned_short,std::allocator<unsigned_short>>::_M_initialize_map
          (_Deque_base<unsigned_short,std::allocator<unsigned_short>> *this,uint param_1)

{
  int iVar1;
  ushort **ppuVar2;
  ushort **ppuVar3;
  uint uVar4;
  ushort *puVar5;
  uint *puVar6;
  int iVar7;
  uint local_18 [2];
  
  puVar6 = local_18;
  local_18[1] = 8;
  iVar1 = (param_1 >> 8) + 1;
  local_18[0] = (param_1 >> 8) + 3;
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
  ppuVar2 = (ushort **)(iVar7 + ((uint)(*(int *)(this + 4) - iVar1) >> 1) * 4);
  ppuVar3 = ppuVar2 + iVar1;
  _M_create_nodes(this,ppuVar2,ppuVar3);
  *(ushort ***)(this + 0x14) = ppuVar2;
  puVar5 = *ppuVar2;
  *(ushort **)(this + 0xc) = puVar5;
  *(ushort **)(this + 0x10) = puVar5 + 0x100;
  *(ushort ***)(this + 0x24) = ppuVar3 + -1;
  puVar5 = ppuVar3[-1];
  *(ushort **)(this + 0x1c) = puVar5;
  *(ushort **)(this + 0x20) = puVar5 + 0x100;
  *(undefined4 *)(this + 8) = *(undefined4 *)(this + 0xc);
  *(uint *)(this + 0x18) = *(int *)(this + 0x1c) + (param_1 & 0xff) * 2;
  return;
}

