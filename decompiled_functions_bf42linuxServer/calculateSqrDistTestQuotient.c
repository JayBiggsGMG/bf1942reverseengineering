// Original: calculateSqrDistTestQuotient
// Cleaned: calculateSqrDistTestQuotient
// Address: 0x086518F0


/* dice::bf::ai::AreaAssignment::calculateSqrDistTestQuotient() */

void __thiscall dice::bf::ai::AreaAssignment::calculateSqrDistTestQuotient(AreaAssignment *this)

{
  longdouble lVar1;
  
  lVar1 = (longdouble)sqrDist(this,*(float **)(this + 0x18));
  *(float *)(this + 0x40) = (float)lVar1;
  return;
}

