// Original: includeInformation
// Cleaned: includeInformation
// Address: 0x085ED640


/* dice::bf::ai::(anonymous
   namespace)::InfoUnitPredicate::includeInformation(dice::bf::ai::Information*) const */

uint __thiscall
dice::bf::ai::(anonymous_namespace)::InfoUnitPredicate::includeInformation
          (InfoUnitPredicate *this,Information *param_1)

{
  return *(uint *)(param_1 + 0x10) >> 3 & 1;
}

