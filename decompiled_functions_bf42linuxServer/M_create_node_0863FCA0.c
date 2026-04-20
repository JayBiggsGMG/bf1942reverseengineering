// Original: _M_create_node
// Cleaned: create::node
// Address: 0x0863FCA0


/* std::list<dice::bf::ai::(anonymous namespace)::SquareInfo,
   std::allocator<dice::bf::ai::(anonymous namespace)::SquareInfo>
   >::_M_create_node(dice::bf::ai::(anonymous namespace)::SquareInfo const&) */

int __thiscall
std::
list<dice::bf::ai::(anonymous_namespace)::SquareInfo,std::allocator<dice::bf::ai::(anonymous_namespace)::SquareInfo>>
::_M_create_node(list<dice::bf::ai::(anonymous_namespace)::SquareInfo,std::allocator<dice::bf::ai::(anonymous_namespace)::SquareInfo>>
                 *this,SquareInfo *param_1)

{
  int iVar1;
  
  iVar1 = __default_alloc_template<true,0>::allocate(0x10);
  if (iVar1 != -8) {
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)param_1;
    *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_1 + 4);
  }
  return iVar1;
}

