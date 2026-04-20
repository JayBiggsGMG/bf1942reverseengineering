// Original: _M_create_node
// Cleaned: create::node
// Address: 0x0865D570


/* std::list<dice::ref2::Vec2, std::allocator<dice::ref2::Vec2> >::_M_create_node(dice::ref2::Vec2
   const&) */

int __thiscall
std::list<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::_M_create_node
          (list<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *this,Vec2 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = __default_alloc_template<true,0>::allocate(0x10);
  if (iVar2 != -8) {
    uVar1 = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)param_1;
    *(undefined4 *)(iVar2 + 0xc) = uVar1;
  }
  return iVar2;
}

