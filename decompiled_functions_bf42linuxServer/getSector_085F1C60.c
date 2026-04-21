// Original: getSector
// Cleaned: getSector
// Address: 0x085F1C60


/* dice::bf::ai::IPIMobileReal::getSector() const */

undefined4 __thiscall dice::bf::ai::IPIMobileReal::getSector(IPIMobileReal *this)

{
  int iVar1;
  AIObjectMobile *this_00;
  int *piVar2;
  undefined4 uVar3;
  
  this_00 = (AIObjectMobile *)
            (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(this + 4) + 0x20),2);
  piVar2 = (int *)AIObjectMobile::getSector(this_00);
  if (piVar2 == (int *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    iVar1 = *piVar2;
    uVar3 = (**(code **)(**(int **)(this + 4) + 0x30))(*(int **)(this + 4));
    uVar3 = (**(code **)(iVar1 + 0x58))(piVar2,uVar3);
  }
  return uVar3;
}

