// Original: ~BBPAvoidCollisionInfantery
// Cleaned: BBPAvoidCollisionInfantery
// Address: 0x0858F390


/* dice::bf::ai::BBPAvoidCollisionInfantery::~BBPAvoidCollisionInfantery() */

void __thiscall
dice::bf::ai::BBPAvoidCollisionInfantery::~BBPAvoidCollisionInfantery
          (BBPAvoidCollisionInfantery *this)

{
  *(undefined ***)this = &PTR_createPlan_0870dc08;
  if (*(void **)(this + 0x1c) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x1c));
  }
  BBPAvoidCollision::~BBPAvoidCollision((BBPAvoidCollision *)this);
  operator_delete(this);
  return;
}

