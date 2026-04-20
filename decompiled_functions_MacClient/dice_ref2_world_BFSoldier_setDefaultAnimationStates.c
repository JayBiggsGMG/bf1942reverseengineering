/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::setDefaultAnimationStates
 * Entry: 000ccd34
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::setDefaultAnimationStates() */

void __thiscall dice::ref2::world::BFSoldier::setDefaultAnimationStates(BFSoldier *this)

{
  int iVar1;
  int iVar2;
  AnimationStateMachineInstance *this_00;
  string asStack_30 [48];
  
  iVar2 = *(int *)(this + 0x4c);
  this_00 = (AnimationStateMachineInstance *)(this + 0x2a4);
  iVar1 = 0;
  do {
    anim::AnimationStateMachineInstance::reset(this_00,*(int *)(iVar2 + 0x208));
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 4;
    this_00 = this_00 + 0x44;
  } while (iVar1 < 2);
  if (*(int *)(this + 0x57c) == 0) {
    std::string::string(asStack_30,"FaceLook");
    playFaceAnimation(this,asStack_30);
    std::string::~string(asStack_30);
  }
  return;
}


