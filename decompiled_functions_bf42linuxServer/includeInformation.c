// Original: includeInformation
// Cleaned: includeInformation
// Address: 0x0853A540


/* dice::bf::ai::(anonymous
   namespace)::BelowObjPredicate::includeInformation(dice::bf::ai::Information*) const */

bool __thiscall
dice::bf::ai::(anonymous_namespace)::BelowObjPredicate::includeInformation
          (BelowObjPredicate *this,Information *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_1 != (Information *)0xffffffdc) {
    iVar1 = *(int *)(param_1 + 0x2c);
  }
  return iVar1 == 0;
}

