// Original: getCameraTransformation
// Cleaned: getCameraTransformation
// Address: 0x085DA950


/* dice::bf::ai::AIObjectControlInfo::getCameraTransformation() const */

void __thiscall
dice::bf::ai::AIObjectControlInfo::getCameraTransformation(AIObjectControlInfo *this)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4));
  piVar1 = (int *)(**(code **)(*piVar1 + 8))(piVar1,ref2::world::IID_IPlayerControlObject);
  piVar1 = (int *)(**(code **)(*piVar1 + 0x3c))(piVar1);
  if (piVar1 == (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 0x20))(*(int **)(this + 4));
  }
  else {
    piVar1 = (int *)(**(code **)(*piVar1 + 8))(piVar1,ref2::world::IID_IObject,piVar1,piVar1);
    (**(code **)(*piVar1 + 0x40))(piVar1);
  }
  return;
}

