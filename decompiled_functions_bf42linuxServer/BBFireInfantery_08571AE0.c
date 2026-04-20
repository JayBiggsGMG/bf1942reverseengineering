// Original: ~BBFireInfantery
// Cleaned: BBFireInfantery
// Address: 0x08571AE0


/* dice::bf::ai::BBFireInfantery::~BBFireInfantery() */

void __thiscall dice::bf::ai::BBFireInfantery::~BBFireInfantery(BBFireInfantery *this)

{
  *(undefined ***)this = &PTR__BBFireInfantery_0870d308;
  BBFire::~BBFire((BBFire *)this);
  operator_delete(this);
  return;
}

