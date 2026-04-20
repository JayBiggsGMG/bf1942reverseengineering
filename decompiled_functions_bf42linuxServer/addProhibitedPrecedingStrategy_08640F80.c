// Original: addProhibitedPrecedingStrategy
// Cleaned: addProhibitedPrecedingStrategy
// Address: 0x08640F80


/* dice::bf::ai::Strategy::addProhibitedPrecedingStrategy(dice::bf::ai::Strategy*) */

undefined1 __thiscall
dice::bf::ai::Strategy::addProhibitedPrecedingStrategy(Strategy *this,Strategy *param_1)

{
  Strategy *local_1c;
  undefined1 local_18;
  
  if (param_1 == (Strategy *)0x0) {
    local_18 = 0;
  }
  else {
    std::
    _Rb_tree<dice::bf::ai::Strategy*,dice::bf::ai::Strategy*,std::_Identity<dice::bf::ai::Strategy*>,std::less<dice::bf::ai::Strategy*>,std::allocator<dice::bf::ai::Strategy*>>
    ::insert_unique(&local_1c);
  }
  return local_18;
}

