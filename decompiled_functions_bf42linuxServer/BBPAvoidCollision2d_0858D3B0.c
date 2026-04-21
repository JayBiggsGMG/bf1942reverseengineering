// Original: ~BBPAvoidCollision2d
// Cleaned: BBPAvoidCollision2d
// Address: 0x0858D3B0


/* dice::bf::ai::BBPAvoidCollision2d::~BBPAvoidCollision2d() */

void __thiscall dice::bf::ai::BBPAvoidCollision2d::~BBPAvoidCollision2d(BBPAvoidCollision2d *this)

{
  *(undefined ***)this = &PTR_createPlan_0870db88;
  if (*(void **)(this + 0x1c) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x1c));
  }
  BBPAvoidCollision::~BBPAvoidCollision((BBPAvoidCollision *)this);
  operator_delete(this);
  return;
}

