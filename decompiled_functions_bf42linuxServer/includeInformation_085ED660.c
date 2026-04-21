// Original: includeInformation
// Cleaned: includeInformation
// Address: 0x085ED660


/* dice::bf::ai::(anonymous
   namespace)::InfoSideUnitPredicate::includeInformation(dice::bf::ai::Information*) const */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::InfoSideUnitPredicate::includeInformation
          (InfoSideUnitPredicate *this,Information *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = (**(code **)(*(int *)param_1 + 0x30))(param_1);
  if ((iVar1 == *(int *)(this + 4)) && ((*(uint *)(param_1 + 0x10) >> 3 & 1) != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}

