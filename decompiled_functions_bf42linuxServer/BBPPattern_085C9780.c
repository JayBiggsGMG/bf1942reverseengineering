// Original: ~BBPPattern
// Cleaned: BBPPattern
// Address: 0x085C9780


/* dice::bf::ai::BBPPattern::~BBPPattern() */

void __thiscall dice::bf::ai::BBPPattern::~BBPPattern(BBPPattern *this)

{
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870e2c8;
  if (*(void **)(this + 4) != (void *)0x0) {
    operator_delete__(*(void **)(this + 4));
  }
  operator_delete(this);
  return;
}

