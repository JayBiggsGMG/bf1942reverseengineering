// Original: ~BBPMedicAssist
// Cleaned: BBPMedicAssist
// Address: 0x085C6310


/* dice::bf::ai::BBPMedicAssist::~BBPMedicAssist() */

void __thiscall dice::bf::ai::BBPMedicAssist::~BBPMedicAssist(BBPMedicAssist *this)

{
  *(undefined ***)this = &PTR_createPlan_0870e288;
  if (*(void **)(this + 0xc) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0xc));
  }
  if (*(void **)(this + 0x10) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x10));
  }
  BBPPattern::~BBPPattern((BBPPattern *)this);
  operator_delete(this);
  return;
}

