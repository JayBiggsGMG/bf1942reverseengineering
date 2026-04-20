// Original: _Rb_tree
// Cleaned: Rb
// Address: 0x081629D0


/* std::_Rb_tree<unsigned int, std::pair<unsigned int const, dice::ref2::world::IObject*>,
   std::_Select1st<std::pair<unsigned int const, dice::ref2::world::IObject*> >, std::less<unsigned
   int>, std::allocator<std::pair<unsigned int const, dice::ref2::world::IObject*> >
   >::_Rb_tree(std::_Rb_tree<unsigned int, std::pair<unsigned int const,
   dice::ref2::world::IObject*>, std::_Select1st<std::pair<unsigned int const,
   dice::ref2::world::IObject*> >, std::less<unsigned int>, std::allocator<std::pair<unsigned int
   const, dice::ref2::world::IObject*> > > const&) */

void __thiscall
std::
_Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::IObject*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>>
::_Rb_tree(_Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::IObject*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>>
           *this,_Rb_tree *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  *(undefined4 *)this = 0;
  puVar3 = (undefined4 *)__default_alloc_template<true,0>::allocate(0x18);
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 **)this = puVar3;
  if (*(int *)(*(int *)param_1 + 4) == 0) {
    *puVar3 = 0;
    *(undefined4 *)(*(int *)this + 4) = 0;
    *(int *)(*(int *)this + 8) = *(int *)this;
    *(int *)(*(int *)this + 0xc) = *(int *)this;
  }
  else {
    *puVar3 = 0;
    uVar4 = _M_copy(this,*(_Rb_tree_node **)(*(int *)param_1 + 4),*(_Rb_tree_node **)this);
    *(undefined4 *)(*(int *)this + 4) = uVar4;
    iVar1 = *(int *)(*(int *)this + 4);
    for (iVar2 = *(int *)(iVar1 + 8); iVar2 != 0; iVar2 = *(int *)(iVar2 + 8)) {
      iVar1 = iVar2;
    }
    *(int *)(*(int *)this + 8) = iVar1;
    iVar1 = *(int *)(*(int *)this + 4);
    for (iVar2 = *(int *)(iVar1 + 0xc); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
      iVar1 = iVar2;
    }
    *(int *)(*(int *)this + 0xc) = iVar1;
  }
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  return;
}

