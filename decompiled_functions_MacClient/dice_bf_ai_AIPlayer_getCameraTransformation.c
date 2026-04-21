/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPlayer::getCameraTransformation
 * Entry: 0066ffc8
 * Naming: semantic
 */


/* dice::bf::ai::AIPlayer::getCameraTransformation() const */

ulonglong __thiscall dice::bf::ai::AIPlayer::getCameraTransformation(AIPlayer *this)

{
  int *piVar2;
  ulonglong uVar1;
  
  piVar2 = (int *)(**(code **)(**(int **)this + 0x38))();
  if (piVar2 == (int *)0x0) {
    uVar1 = (ulonglong)identityMatrix;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
    uVar1 = (**(code **)(*piVar2 + 0x38))();
  }
  return uVar1;
}


