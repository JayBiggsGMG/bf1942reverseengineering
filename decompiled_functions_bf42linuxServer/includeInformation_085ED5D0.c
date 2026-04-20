// Original: includeInformation
// Cleaned: includeInformation
// Address: 0x085ED5D0


/* dice::bf::ai::(anonymous
   namespace)::CompositeInfoPredicate::includeInformation(dice::bf::ai::Information*) const */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::CompositeInfoPredicate::includeInformation
          (CompositeInfoPredicate *this,Information *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  uVar2 = (**(code **)**(undefined4 **)(this + 4))(*(undefined4 *)(this + 4),param_1);
  if ((char)uVar2 != '\0') {
    cVar1 = (**(code **)**(undefined4 **)(this + 8))(*(undefined4 *)(this + 8),param_1,uVar2,uVar2);
    if (cVar1 != '\0') {
      uVar3 = 1;
    }
  }
  return uVar3;
}

