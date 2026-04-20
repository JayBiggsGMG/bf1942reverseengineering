// Original: includeInformation
// Cleaned: includeInformation
// Address: 0x08564AE0


/* dice::bf::ai::(anonymous
   namespace)::MobilePredicate::includeInformation(dice::bf::ai::Information*) const */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::MobilePredicate::includeInformation
          (MobilePredicate *this,Information *param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  if (((byte)param_1[6] & 0x40) == 0) {
    uVar2 = 0;
    cVar1 = (**(code **)(**(int **)(param_1 + 0x20) + 0x6c))(*(int **)(param_1 + 0x20));
    if ((cVar1 != '\0') &&
       (((*(uint *)(param_1 + 0x10) >> 2 & 1) != 0 || (((byte)param_1[4] & 0x40) != 0)))) {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

