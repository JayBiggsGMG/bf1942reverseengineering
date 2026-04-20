// Original: ~IPIUnit
// Cleaned: IPIUnit
// Address: 0x085F32F0


/* dice::bf::ai::IPIUnit::~IPIUnit() */

void __thiscall dice::bf::ai::IPIUnit::~IPIUnit(IPIUnit *this)

{
  *(undefined ***)this = &PTR__IPIUnit_0870f930;
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete__(*(void **)(this + 8));
  }
  if (*(void **)(this + 0xc) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0xc));
  }
  *(undefined ***)this = &PTR__InformationPlugIn_0870e728;
  return;
}

