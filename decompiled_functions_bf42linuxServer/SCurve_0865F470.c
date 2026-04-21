// Original: ~SCurve
// Cleaned: SCurve
// Address: 0x0865F470


/* dice::bf::ai::SCurve::~SCurve() */

void __thiscall dice::bf::ai::SCurve::~SCurve(SCurve *this)

{
  operator_delete(curveValues);
  return;
}

