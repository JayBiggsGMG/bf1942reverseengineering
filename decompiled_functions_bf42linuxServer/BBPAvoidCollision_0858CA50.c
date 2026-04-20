// Original: ~BBPAvoidCollision
// Cleaned: BBPAvoidCollision
// Address: 0x0858CA50


/* dice::bf::ai::BBPAvoidCollision::~BBPAvoidCollision() */

void __thiscall dice::bf::ai::BBPAvoidCollision::~BBPAvoidCollision(BBPAvoidCollision *this)

{
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870db48;
  if (*(void **)(this + 0xc) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0xc));
  }
  if (*(void **)(this + 0x10) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x10));
  }
  if (*(void **)(this + 0x14) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x14));
  }
  BBPPattern::~BBPPattern((BBPPattern *)this);
  operator_delete(this);
  return;
}

