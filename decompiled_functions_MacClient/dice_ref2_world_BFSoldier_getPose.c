/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::getPose
 * Entry: 000df270
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::getPose() const */

undefined8 __thiscall dice::ref2::world::BFSoldier::getPose(BFSoldier *this)

{
  ulonglong uVar1;
  undefined8 uVar2;
  
  uVar1 = anim::AnimationStateMachineInstance::getCurrentStateFlags
                    ((AnimationStateMachineInstance *)(this + 0x2a4));
  if ((uVar1 & 0x20) == 0) {
    uVar2 = 0;
    if ((uVar1 & 0x40) != 0) {
      uVar2 = 2;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


