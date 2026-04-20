// Original: ~BBPAvoidCollision3d
// Cleaned: BBPAvoidCollision3d
// Address: 0x0858E3B0


/* dice::bf::ai::BBPAvoidCollision3d::~BBPAvoidCollision3d() */

void __thiscall dice::bf::ai::BBPAvoidCollision3d::~BBPAvoidCollision3d(BBPAvoidCollision3d *this)

{
  *(undefined ***)this = &PTR_createPlan_0870dbc8;
  if (*(void **)(this + 0x1c) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x1c));
  }
  BBPAvoidCollision::~BBPAvoidCollision((BBPAvoidCollision *)this);
  operator_delete(this);
  return;
}

