// Original: getCameraLookAtTransformation
// Cleaned: getCameraLookAtTransformation
// Address: 0x085E3E60


/* dice::bf::ai::AIPlayer::getCameraLookAtTransformation(dice::ref2::Mat4&) const */

void __thiscall dice::bf::ai::AIPlayer::getCameraLookAtTransformation(AIPlayer *this,Mat4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  piVar1 = (int *)(**(code **)(**(int **)this + 0x38))(*(int **)this);
  if (piVar1 == (int *)0x0) {
    puVar3 = identityMatrix;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined4 *)param_1 = *puVar3;
      puVar3 = puVar3 + 1;
      param_1 = param_1 + 4;
    }
  }
  else {
    (**(code **)(*piVar1 + 0xc))(piVar1,0,param_1);
  }
  return;
}

