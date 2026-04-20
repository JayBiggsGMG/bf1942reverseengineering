/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPlayer::getCameraLookAtTransformation
 * Entry: 00670048
 * Naming: semantic
 */


/* dice::bf::ai::AIPlayer::getCameraLookAtTransformation(dice::ref2::Mat4&) const */

void __thiscall dice::bf::ai::AIPlayer::getCameraLookAtTransformation(AIPlayer *this,Mat4 *param_1)

{
  undefined8 *puVar1;
  int *piVar2;
  undefined8 uVar3;
  
  piVar2 = (int *)(**(code **)(**(int **)this + 0x38))();
  puVar1 = identityMatrix;
  if (piVar2 == (int *)0x0) {
    uVar3 = identityMatrix[1];
    *(undefined8 *)param_1 = *identityMatrix;
    *(undefined8 *)(param_1 + 8) = uVar3;
    uVar3 = puVar1[3];
    *(undefined8 *)(param_1 + 0x10) = puVar1[2];
    *(undefined8 *)(param_1 + 0x18) = uVar3;
    uVar3 = puVar1[5];
    *(undefined8 *)(param_1 + 0x20) = puVar1[4];
    *(undefined8 *)(param_1 + 0x28) = uVar3;
    uVar3 = puVar1[7];
    *(undefined8 *)(param_1 + 0x30) = puVar1[6];
    *(undefined8 *)(param_1 + 0x38) = uVar3;
  }
  else {
    (**(code **)(*piVar2 + 0xc))(0);
  }
  return;
}


