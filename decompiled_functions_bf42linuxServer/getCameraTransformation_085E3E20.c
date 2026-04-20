// Original: getCameraTransformation
// Cleaned: getCameraTransformation
// Address: 0x085E3E20


/* dice::bf::ai::AIPlayer::getCameraTransformation() const */

undefined4 __thiscall dice::bf::ai::AIPlayer::getCameraTransformation(AIPlayer *this)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(**(code **)(**(int **)this + 0x38))(*(int **)this);
  uVar2 = identityMatrix;
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 8))(piVar1,ref2::world::IID_IObject,piVar1,piVar1);
    uVar2 = (**(code **)(*piVar1 + 0x40))(piVar1);
  }
  return uVar2;
}

