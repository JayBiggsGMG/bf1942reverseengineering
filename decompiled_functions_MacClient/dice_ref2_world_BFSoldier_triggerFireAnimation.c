/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::triggerFireAnimation
 * Entry: 000dfca0
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::triggerFireAnimation() */

void __thiscall dice::ref2::world::BFSoldier::triggerFireAnimation(BFSoldier *this)

{
  ulonglong uVar1;
  string asStack_30 [12];
  string asStack_24 [36];
  
  uVar1 = anim::AnimationStateMachineInstance::getCurrentStateFlags
                    ((AnimationStateMachineInstance *)(this + 0x2a4));
  if ((uVar1 & 0x40) == 0) {
    std::string::string(asStack_24,"Ub_Fire");
    setAnimationState(this,1,asStack_24,1);
    std::string::~string(asStack_24);
  }
  else {
    std::string::string(asStack_30,"Ub_LieFire");
    setAnimationState(this,1,asStack_30,1);
    std::string::~string(asStack_30);
  }
  return;
}


