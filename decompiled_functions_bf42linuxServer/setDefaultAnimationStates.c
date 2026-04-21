// Original: setDefaultAnimationStates
// Cleaned: setDefaultAnimationStates
// Address: 0x08273E90


/* dice::ref2::world::BFSoldier::setDefaultAnimationStates() */

void __thiscall dice::ref2::world::BFSoldier::setDefaultAnimationStates(BFSoldier *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  AnimationStateMachineInstance *this_00;
  int iVar4;
  allocator local_3c [16];
  int local_2c [7];
  
  iVar4 = 0;
  iVar3 = *(int *)(this + 0x4c);
  this_00 = (AnimationStateMachineInstance *)(this + 0x294);
  do {
    iVar2 = iVar4 * 4;
    iVar4 = iVar4 + 1;
    anim::AnimationStateMachineInstance::reset(this_00,*(int *)(iVar3 + 0x1c8 + iVar2));
    this_00 = this_00 + 0x44;
  } while (iVar4 < 2);
  if ((int *)**(int **)(this + 0x554) == *(int **)(this + 0x554)) {
    std::string::string((string *)local_2c,"FaceLook",local_3c);
    playFaceAnimation((string *)this);
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  return;
}

