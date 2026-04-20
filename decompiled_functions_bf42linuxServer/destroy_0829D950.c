// Original: destroy
// Cleaned: destroy
// Address: 0x0829D950


/* dice::ref2::world::Kit::destroy() */

void __thiscall dice::ref2::world::Kit::destroy(Kit *this)

{
  (**(code **)(*(int *)this + 0x11c))(this);
  BCompositeObject<dice::ref2::world::IPlayerObject>::destroy();
  return;
}

