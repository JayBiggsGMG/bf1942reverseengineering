// Original: includeInformation
// Cleaned: includeInformation
// Address: 0x0865A990


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::(anonymous
   namespace)::SecurityPredicate::includeInformation(dice::bf::ai::Information*) const */

bool __thiscall
dice::bf::ai::(anonymous_namespace)::SecurityPredicate::includeInformation
          (SecurityPredicate *this,Information *param_1)

{
  longdouble lVar1;
  
  lVar1 = (longdouble)(**(code **)(*(int *)param_1 + 0x18))(param_1);
  return lVar1 < (longdouble)_DAT_08665fa0;
}

