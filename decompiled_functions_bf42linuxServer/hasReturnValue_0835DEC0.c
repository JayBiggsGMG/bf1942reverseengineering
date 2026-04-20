// Original: hasReturnValue
// Cleaned: hasReturnValue
// Address: 0x0835DEC0


/* dice::ref2::console::Wrapper::hasReturnValue() const */

uint __thiscall dice::ref2::console::Wrapper::hasReturnValue(Wrapper *this)

{
  uint uVar1;
  
  uVar1 = (**(code **)(**(int **)(this + 4) + 0x1c))(*(int **)(this + 4));
  return (uVar1 >> 5 ^ 1) & 1;
}

