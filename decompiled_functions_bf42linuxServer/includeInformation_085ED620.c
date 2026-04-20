// Original: includeInformation
// Cleaned: includeInformation
// Address: 0x085ED620


/* dice::bf::ai::(anonymous
   namespace)::InfoCullSelfPredicate::includeInformation(dice::bf::ai::Information*) const */

bool __thiscall
dice::bf::ai::(anonymous_namespace)::InfoCullSelfPredicate::includeInformation
          (InfoCullSelfPredicate *this,Information *param_1)

{
  return *(Information **)(this + 4) != param_1;
}

