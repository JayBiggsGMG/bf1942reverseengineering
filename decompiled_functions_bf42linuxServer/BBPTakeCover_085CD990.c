// Original: ~BBPTakeCover
// Cleaned: BBPTakeCover
// Address: 0x085CD990


/* dice::bf::ai::BBPTakeCover::~BBPTakeCover() */

void __thiscall dice::bf::ai::BBPTakeCover::~BBPTakeCover(BBPTakeCover *this)

{
  *(undefined ***)this = &PTR_createPlan_0870e448;
  if (*(void **)(this + 0xc) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0xc));
  }
  if (*(void **)(this + 0x10) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x10));
  }
  if (*(void **)(this + 0x14) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x14));
  }
  if (*(void **)(this + 0x1c) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x1c));
    if (*(void **)(this + 0x1c) != (void *)0x0) {
      operator_delete__(*(void **)(this + 0x1c));
    }
  }
  BBPPattern::~BBPPattern((BBPPattern *)this);
  operator_delete(this);
  return;
}

