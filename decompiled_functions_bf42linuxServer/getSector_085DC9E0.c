// Original: getSector
// Cleaned: getSector
// Address: 0x085DC9E0


/* dice::bf::ai::AIObjectMobile::getSector() const */

uint __thiscall dice::bf::ai::AIObjectMobile::getSector(AIObjectMobile *this)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)(**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x28))
                            (piVar1,ref2::world::IID_IPortalPassing,ref2::world::IID_IPortalPassing)
  ;
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(piVar1);
    uVar2 = 0;
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x28))(piVar1,IID_IAIObject,IID_IAIObject,piVar1);
      uVar2 = (uVar2 == 0) - 1 & uVar2;
    }
  }
  return uVar2;
}

