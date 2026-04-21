// Original: _M_initialize_map
// Cleaned: M::initialize
// Address: 0x0843E570


/* std::_Deque_base<int, std::allocator<int> >::_M_initialize_map(unsigned int) */

void __thiscall
std::_Deque_base<int,std::allocator<int>>::_M_initialize_map
          (_Deque_base<int,std::allocator<int>> *this,uint param_1)

{
  int iVar1;
  int **ppiVar2;
  int **ppiVar3;
  uint uVar4;
  int *piVar5;
  uint *puVar6;
  int iVar7;
  uint local_18 [2];
  
  puVar6 = local_18;
  local_18[1] = 8;
  iVar1 = (param_1 >> 7) + 1;
  local_18[0] = (param_1 >> 7) + 3;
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
  ppiVar2 = (int **)(iVar7 + ((uint)(*(int *)(this + 4) - iVar1) >> 1) * 4);
  ppiVar3 = ppiVar2 + iVar1;
  _M_create_nodes(this,ppiVar2,ppiVar3);
  *(int ***)(this + 0x14) = ppiVar2;
  piVar5 = *ppiVar2;
  *(int **)(this + 0xc) = piVar5;
  *(int **)(this + 0x10) = piVar5 + 0x80;
  *(int ***)(this + 0x24) = ppiVar3 + -1;
  piVar5 = ppiVar3[-1];
  *(int **)(this + 0x1c) = piVar5;
  *(int **)(this + 0x20) = piVar5 + 0x80;
  *(undefined4 *)(this + 8) = *(undefined4 *)(this + 0xc);
  *(uint *)(this + 0x18) = *(int *)(this + 0x1c) + (param_1 & 0x7f) * 4;
  return;
}

