// Original: ~JCurve
// Cleaned: JCurve
// Address: 0x0865CA50


/* dice::bf::ai::JCurve::~JCurve() */

void __thiscall dice::bf::ai::JCurve::~JCurve(JCurve *this)

{
  operator_delete(curveValues);
  return;
}

