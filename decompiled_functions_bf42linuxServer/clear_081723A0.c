// Original: clear
// Cleaned: clear
// Address: 0x081723A0


/* std::_Rb_tree<int, std::pair<int const, dice::ref2::world::DamageEffects*>,
   std::_Select1st<std::pair<int const, dice::ref2::world::DamageEffects*> >, std::less<int>,
   std::allocator<std::pair<int const, dice::ref2::world::DamageEffects*> > >::clear() */

void __thiscall
std::
_Rb_tree<int,std::pair<int_const,dice::ref2::world::DamageEffects*>,std::_Select1st<std::pair<int_const,dice::ref2::world::DamageEffects*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::DamageEffects*>>>
::clear(_Rb_tree<int,std::pair<int_const,dice::ref2::world::DamageEffects*>,std::_Select1st<std::pair<int_const,dice::ref2::world::DamageEffects*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::DamageEffects*>>>
        *this)

{
  if (*(int *)(this + 4) != 0) {
    _M_erase(*(_Rb_tree_node **)(*(int *)this + 4));
    *(int *)(*(int *)this + 8) = *(int *)this;
    *(undefined4 *)(*(int *)this + 4) = 0;
    *(int *)(*(int *)this + 0xc) = *(int *)this;
    *(undefined4 *)(this + 4) = 0;
  }
  return;
}

