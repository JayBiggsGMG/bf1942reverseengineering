// Original: _M_create_node
// Cleaned: create::node
// Address: 0x0853EAE0


/* std::list<std::pair<dice::ref2::Pos3, int>, std::allocator<std::pair<dice::ref2::Pos3, int> >
   >::_M_create_node(std::pair<dice::ref2::Pos3, int> const&) */

int __thiscall
std::list<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>::
_M_create_node(list<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>
               *this,pair *param_1)

{
  int iVar1;
  
  iVar1 = __default_alloc_template<true,0>::allocate(0x18);
  if (iVar1 != -8) {
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)param_1;
    *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(param_1 + 0xc);
  }
  return iVar1;
}

