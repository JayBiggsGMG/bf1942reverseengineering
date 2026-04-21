// Original: isSwimming
// Cleaned: isSwimming
// Address: 0x08285C10


/* dice::ref2::world::BFSoldier::isSwimming() */

uint __thiscall dice::ref2::world::BFSoldier::isSwimming(BFSoldier *this)

{
  uint uVar1;
  
  uVar1 = anim::AnimationStateMachineInstance::getCurrentStateFlags
                    ((AnimationStateMachineInstance *)(this + 0x294));
  return uVar1 >> 3 & 1;
}

