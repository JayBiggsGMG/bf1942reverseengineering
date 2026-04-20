// Original: __tcf_0
// Cleaned: tcf::0
// Address: 0x0836BDF0


void __tcf_0(void)

{
  if (DAT_0874aa94 != 0) {
    std::
    _Rb_tree<dice::ref2::MemoryAllocator::AllocationInfoKey,std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>,std::_Select1st<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>,std::less<dice::ref2::MemoryAllocator::AllocationInfoKey>,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>>
    ::_M_erase(*(_Rb_tree_node **)(dice::ref2::diffMem(int,bool)::oldInfos + 4));
    *(_Rb_tree_node **)(dice::ref2::diffMem(int,bool)::oldInfos + 8) =
         dice::ref2::diffMem(int,bool)::oldInfos;
    *(undefined4 *)(dice::ref2::diffMem(int,bool)::oldInfos + 4) = 0;
    *(_Rb_tree_node **)(dice::ref2::diffMem(int,bool)::oldInfos + 0xc) =
         dice::ref2::diffMem(int,bool)::oldInfos;
    DAT_0874aa94 = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>,std::__default_alloc_template<true,0>>
  ::deallocate(dice::ref2::diffMem(int,bool)::oldInfos,1);
  return;
}

