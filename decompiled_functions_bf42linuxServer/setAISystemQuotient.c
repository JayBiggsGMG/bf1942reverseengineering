// Original: setAISystemQuotient
// Cleaned: setAISystemQuotient
// Address: 0x0847E8B0


/* dice::bf::ai::AIMain::setAISystemQuotient(double const&) */

void __thiscall dice::bf::ai::AIMain::setAISystemQuotient(AIMain *this,double *param_1)

{
  double dVar1;
  
  dVar1 = *param_1;
  if ((0.0 <= dVar1) || (dVar1 <= 1.0)) {
    *(double *)(this + 0x10) = dVar1;
  }
  return;
}

