// Original: getPose
// Cleaned: getPose
// Address: 0x08284E30


/* dice::ref2::world::BFSoldier::getPose() const */

char __thiscall dice::ref2::world::BFSoldier::getPose(BFSoldier *this)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = anim::AnimationStateMachineInstance::getCurrentStateFlags
                    ((AnimationStateMachineInstance *)(this + 0x294));
  cVar1 = '\x01';
  if ((uVar2 & 0x20) == 0) {
    cVar1 = ((uVar2 & 0x40) != 0) * '\x02';
  }
  return cVar1;
}

