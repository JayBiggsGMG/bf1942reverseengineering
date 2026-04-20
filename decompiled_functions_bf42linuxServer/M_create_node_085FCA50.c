// Original: _M_create_node
// Cleaned: create::node
// Address: 0x085FCA50


/* std::list<dice::bf::ai::MapPos, std::allocator<dice::bf::ai::MapPos>
   >::_M_create_node(dice::bf::ai::MapPos const&) */

int __thiscall
std::list<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::_M_create_node
          (list<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *this,MapPos *param_1)

{
  int iVar1;
  
  iVar1 = __default_alloc_template<true,0>::allocate(0x14);
  if (iVar1 != -8) {
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)param_1;
    *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(param_1 + 8);
  }
  return iVar1;
}

