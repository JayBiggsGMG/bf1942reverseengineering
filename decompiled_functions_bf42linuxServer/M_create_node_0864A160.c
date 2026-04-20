// Original: _M_create_node
// Cleaned: create::node
// Address: 0x0864A160


/* std::list<dice::bf::ai::AreaDistanceInfo, std::allocator<dice::bf::ai::AreaDistanceInfo>
   >::_M_create_node(dice::bf::ai::AreaDistanceInfo const&) */

int __thiscall
std::list<dice::bf::ai::AreaDistanceInfo,std::allocator<dice::bf::ai::AreaDistanceInfo>>::
_M_create_node(list<dice::bf::ai::AreaDistanceInfo,std::allocator<dice::bf::ai::AreaDistanceInfo>>
               *this,AreaDistanceInfo *param_1)

{
  int iVar1;
  
  iVar1 = __default_alloc_template<true,0>::allocate(0x14);
  if ((AreaDistanceInfo *)(iVar1 + 8) != (AreaDistanceInfo *)0x0) {
    dice::bf::ai::AreaDistanceInfo::AreaDistanceInfo((AreaDistanceInfo *)(iVar1 + 8),param_1);
  }
  return iVar1;
}

