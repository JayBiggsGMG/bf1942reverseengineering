// Original: _M_copy
// Cleaned: M
// Address: 0x0836C9D0


/* std::_Rb_tree<dice::ref2::MemoryAllocator::AllocationInfoKey,
   std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey const, dice::ref2::MemInfo>,
   std::_Select1st<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey const,
   dice::ref2::MemInfo> >, std::less<dice::ref2::MemoryAllocator::AllocationInfoKey>,
   std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey const,
   dice::ref2::MemInfo> >
   >::_M_copy(std::_Rb_tree_node<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey const,
   dice::ref2::MemInfo> >*,
   std::_Rb_tree_node<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey const,
   dice::ref2::MemInfo> >*) */

_Rb_tree_node * __thiscall
std::
_Rb_tree<dice::ref2::MemoryAllocator::AllocationInfoKey,std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>,std::_Select1st<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>,std::less<dice::ref2::MemoryAllocator::AllocationInfoKey>,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>>
::_M_copy(_Rb_tree<dice::ref2::MemoryAllocator::AllocationInfoKey,std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>,std::_Select1st<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>,std::less<dice::ref2::MemoryAllocator::AllocationInfoKey>,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>>
          *this,_Rb_tree_node *param_1,_Rb_tree_node *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  _Rb_tree_node *p_Var3;
  _Rb_tree_node *p_Var4;
  _Rb_tree_node *p_Var5;
  undefined4 uVar6;
  
  p_Var4 = (_Rb_tree_node *)
           __simple_alloc<std::_Rb_tree_node<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  if (p_Var4 != (_Rb_tree_node *)0xfffffff0) {
    *(undefined4 *)(p_Var4 + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(p_Var4 + 0x14) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(p_Var4 + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(p_Var4 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(p_Var4 + 0x20) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(p_Var4 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  }
  uVar6 = *(undefined4 *)param_1;
  *(undefined4 *)(p_Var4 + 0xc) = 0;
  *(undefined4 *)p_Var4 = uVar6;
  *(_Rb_tree_node **)(p_Var4 + 4) = param_2;
  iVar1 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(p_Var4 + 8) = 0;
  if (iVar1 != 0) {
    uVar6 = _M_copy(this,*(_Rb_tree_node **)(param_1 + 0xc),p_Var4);
    *(undefined4 *)(p_Var4 + 0xc) = uVar6;
  }
  p_Var3 = p_Var4;
  for (puVar2 = *(undefined4 **)(param_1 + 8); puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)puVar2[2]) {
    p_Var5 = (_Rb_tree_node *)
             __simple_alloc<std::_Rb_tree_node<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>,std::__default_alloc_template<true,0>>
             ::allocate(1);
    if (p_Var5 != (_Rb_tree_node *)0xfffffff0) {
      *(undefined4 *)(p_Var5 + 0x10) = puVar2[4];
      *(undefined4 *)(p_Var5 + 0x14) = puVar2[5];
      *(undefined4 *)(p_Var5 + 0x18) = puVar2[6];
      *(undefined4 *)(p_Var5 + 0x1c) = puVar2[7];
      *(undefined4 *)(p_Var5 + 0x20) = puVar2[8];
      *(undefined4 *)(p_Var5 + 0x24) = puVar2[9];
    }
    *(undefined4 *)p_Var5 = *puVar2;
    *(undefined4 *)(p_Var5 + 0xc) = 0;
    iVar1 = puVar2[3];
    *(_Rb_tree_node **)(p_Var5 + 4) = p_Var3;
    *(undefined4 *)(p_Var5 + 8) = 0;
    *(_Rb_tree_node **)(p_Var3 + 8) = p_Var5;
    if (iVar1 != 0) {
      uVar6 = _M_copy(this,(_Rb_tree_node *)puVar2[3],p_Var5);
      *(undefined4 *)(p_Var5 + 0xc) = uVar6;
    }
    p_Var3 = p_Var5;
  }
  return p_Var4;
}

