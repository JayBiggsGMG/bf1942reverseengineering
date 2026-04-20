/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::isSwimming
 * Entry: 000e0004
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::isSwimming() */

ulonglong __thiscall dice::ref2::world::BFSoldier::isSwimming(BFSoldier *this)

{
  longlong lVar1;
  
  lVar1 = anim::AnimationStateMachineInstance::getCurrentStateFlags
                    ((AnimationStateMachineInstance *)(this + 0x2a4));
  return (ulonglong)(lVar1 << 0x20) >> 0x23 & 1;
}


