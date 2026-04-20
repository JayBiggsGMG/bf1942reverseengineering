// Original: ~BBPScoutInfantery
// Cleaned: BBPScoutInfantery
// Address: 0x085CBFC0


/* dice::bf::ai::BBPScoutInfantery::~BBPScoutInfantery() */

void __thiscall dice::bf::ai::BBPScoutInfantery::~BBPScoutInfantery(BBPScoutInfantery *this)

{
  *(undefined ***)this = &PTR_createPlan_0870e408;
  BBPScout::~BBPScout((BBPScout *)this);
  operator_delete(this);
  return;
}

