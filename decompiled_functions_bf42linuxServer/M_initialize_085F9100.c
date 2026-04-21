// Original: _M_initialize_map
// Cleaned: M::initialize
// Address: 0x085F9100


/* std::_Deque_base<dice::bf::ai::SearchNode*, std::allocator<dice::bf::ai::SearchNode*>
   >::_M_initialize_map(unsigned int) */

void __thiscall
std::_Deque_base<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>::
_M_initialize_map(_Deque_base<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>
                  *this,uint param_1)

{
  int iVar1;
  SearchNode ***pppSVar2;
  SearchNode ***pppSVar3;
  uint uVar4;
  SearchNode **ppSVar5;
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
  pppSVar2 = (SearchNode ***)(iVar7 + ((uint)(*(int *)(this + 4) - iVar1) >> 1) * 4);
  pppSVar3 = pppSVar2 + iVar1;
  _M_create_nodes(this,pppSVar2,pppSVar3);
  *(SearchNode ****)(this + 0x14) = pppSVar2;
  ppSVar5 = *pppSVar2;
  *(SearchNode ***)(this + 0xc) = ppSVar5;
  *(SearchNode ***)(this + 0x10) = ppSVar5 + 0x80;
  *(SearchNode ****)(this + 0x24) = pppSVar3 + -1;
  ppSVar5 = pppSVar3[-1];
  *(SearchNode ***)(this + 0x1c) = ppSVar5;
  *(SearchNode ***)(this + 0x20) = ppSVar5 + 0x80;
  *(undefined4 *)(this + 8) = *(undefined4 *)(this + 0xc);
  *(uint *)(this + 0x18) = *(int *)(this + 0x1c) + (param_1 & 0x7f) * 4;
  return;
}

