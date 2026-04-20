// Original: ~CustomCurve
// Cleaned: CustomCurve
// Address: 0x0865BA40


/* dice::bf::ai::CustomCurve::~CustomCurve() */

void __thiscall dice::bf::ai::CustomCurve::~CustomCurve(CustomCurve *this)

{
  if (*(void **)(this + 4) == (void *)0x0) {
    return;
  }
  operator_delete__(*(void **)(this + 4));
  return;
}

