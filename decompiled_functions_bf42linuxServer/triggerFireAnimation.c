// Original: triggerFireAnimation
// Cleaned: triggerFireAnimation
// Address: 0x082858F0


/* dice::ref2::world::BFSoldier::triggerFireAnimation() */

void __thiscall dice::ref2::world::BFSoldier::triggerFireAnimation(BFSoldier *this)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int local_3c [4];
  allocator local_2c [16];
  int local_1c [4];
  
  uVar3 = anim::AnimationStateMachineInstance::getCurrentStateFlags
                    ((AnimationStateMachineInstance *)(this + 0x294));
  if ((uVar3 & 0x40) == 0) {
    std::string::string((string *)local_3c,"Ub_Fire",local_2c);
    setAnimationState(this,1,(string *)local_3c,true);
    local_1c[0] = local_3c[0];
  }
  else {
    std::string::string((string *)local_1c,"Ub_LieFire",local_2c);
    setAnimationState(this,1,(string *)local_1c,true);
  }
  LOCK();
  piVar1 = (int *)(local_1c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
  }
  return;
}

