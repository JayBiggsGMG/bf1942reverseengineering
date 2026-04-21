/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationStateMachine::setAnimationSpeed
 * Entry: 003a6f74
 * Naming: semantic
 */


/* dice::anim::AnimationStateMachine::setAnimationSpeed(std::string const&, float, float) */

void __thiscall
dice::anim::AnimationStateMachine::setAnimationSpeed
          (AnimationStateMachine *this,string *param_1,float param_2,float param_3)

{
  int iVar1;
  uint uVar2;
  double dVar3;
  double dVar4;
  
  dVar4 = (double)param_3;
  dVar3 = (double)param_2;
  iVar1 = findState(this,param_1,1);
  if (-1 < iVar1) {
    iVar1 = *(int *)(*(int *)(this + 0x10) + iVar1 * 4);
    *(undefined1 *)(iVar1 + 5) = 1;
    for (uVar2 = 0; uVar2 < *(uint *)(iVar1 + 0x110); uVar2 = uVar2 + 1) {
      if ((uVar2 == 0) && (dVar3 != 4711.0)) {
        *(float *)(*(int *)(iVar1 + 0x10c) + 4) = (float)dVar3;
      }
      if ((uVar2 == 1) && (dVar4 != 4711.0)) {
        *(float *)(*(int *)(iVar1 + 0x10c) + 0x10) = (float)dVar4;
      }
    }
  }
  return;
}


