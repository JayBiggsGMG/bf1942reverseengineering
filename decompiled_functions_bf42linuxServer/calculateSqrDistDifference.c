// Original: calculateSqrDistDifference
// Cleaned: calculateSqrDistDifference
// Address: 0x086516E0


/* dice::bf::ai::AreaAssignment::calculateSqrDistDifference() */

void __thiscall dice::bf::ai::AreaAssignment::calculateSqrDistDifference(AreaAssignment *this)

{
  longdouble lVar1;
  
  lVar1 = (longdouble)sqrDist(this,*(float **)(this + 0x2c));
  *(float *)(this + 0x34) = (float)lVar1;
  return;
}

