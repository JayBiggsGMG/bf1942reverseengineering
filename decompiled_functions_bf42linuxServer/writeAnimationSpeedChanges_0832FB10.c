// Original: writeAnimationSpeedChanges
// Cleaned: writeAnimationSpeedChanges
// Address: 0x0832FB10


/* dice::anim::AnimationStateMachine::writeAnimationSpeedChanges() */

void __thiscall
dice::anim::AnimationStateMachine::writeAnimationSpeedChanges(AnimationStateMachine *this)

{
  int *piVar1;
  int iVar2;
  int local_4c [4];
  allocator local_3c [16];
  int local_2c [7];
  
  std::string::string((string *)local_2c,"Animations/1pAnimationsTweaking.con",local_3c);
  writeAnimationSpeedChanges(this,(string *)local_2c);
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"Animations/3pAnimationsTweaking.con",local_3c);
  writeAnimationSpeedChanges(this,(string *)local_4c);
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"Animations/MiscAnimationsTweaking.con",local_3c);
  writeAnimationSpeedChanges(this,(string *)local_4c);
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  return;
}

