// Original: includeInformation
// Cleaned: includeInformation
// Address: 0x085670E0


/* dice::bf::ai::(anonymous
   namespace)::RunwayObstructedPredicate::includeInformation(dice::bf::ai::Information*) const */

undefined1 __thiscall
dice::bf::ai::(anonymous_namespace)::RunwayObstructedPredicate::includeInformation
          (RunwayObstructedPredicate *this,Information *param_1)

{
  uint uVar1;
  undefined1 uVar2;
  
  uVar2 = 0;
  if ((((*(Information **)(this + 4) != param_1) &&
       (uVar1 = *(uint *)(param_1 + 4), (uVar1 & 0x4000) != 0)) && ((uVar1 & 0x400000) == 0)) &&
     ((uVar1 & 0x40) == 0)) {
    uVar2 = 1;
  }
  return uVar2;
}

