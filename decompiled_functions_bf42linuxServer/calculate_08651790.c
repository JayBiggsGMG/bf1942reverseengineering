// Original: calculate
// Cleaned: calculate
// Address: 0x08651790


/* dice::bf::ai::AreaAssignment::calculate() */

void __thiscall dice::bf::ai::AreaAssignment::calculate(AreaAssignment *this)

{
  calculateEffectiveStrengths(this);
  calculateQuotient(this);
  calculateDifference(this);
  calculateSqrDistQuotient(this);
  calculateSqrDistDifference(this);
  return;
}

