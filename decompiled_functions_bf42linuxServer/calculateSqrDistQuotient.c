// Original: calculateSqrDistQuotient
// Cleaned: calculateSqrDistQuotient
// Address: 0x08651760


/* dice::bf::ai::AreaAssignment::calculateSqrDistQuotient() */

void __thiscall dice::bf::ai::AreaAssignment::calculateSqrDistQuotient(AreaAssignment *this)

{
  longdouble lVar1;
  
  lVar1 = (longdouble)sqrDist(this,*(float **)(this + 0x30));
  *(float *)(this + 0x3c) = (float)lVar1;
  return;
}

