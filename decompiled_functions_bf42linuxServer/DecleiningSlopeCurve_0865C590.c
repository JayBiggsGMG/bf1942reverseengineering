// Original: ~DecleiningSlopeCurve
// Cleaned: DecleiningSlopeCurve
// Address: 0x0865C590


/* dice::bf::ai::DecleiningSlopeCurve::~DecleiningSlopeCurve() */

void __thiscall
dice::bf::ai::DecleiningSlopeCurve::~DecleiningSlopeCurve(DecleiningSlopeCurve *this)

{
  operator_delete(curveValues);
  return;
}

