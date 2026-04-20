/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::handleSwimAction
 * Entry: 000e1e38
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::handleSwimAction(dice::ref2::io::PlayerInput&, dice::ref2::Vec3&)
    */

void dice::ref2::world::BFSoldier::handleSwimAction(PlayerInput *param_1,Vec3 *param_2)

{
  longlong lVar1;
  char cVar2;
  
  lVar1 = anim::AnimationStateMachineInstance::getCurrentStateFlags
                    ((AnimationStateMachineInstance *)(param_1 + 0x2a4));
  setIsSwimming((BFSoldier *)param_1,(ulonglong)(lVar1 << 0x20) >> 0x23 & 1);
  cVar2 = getIsSwimming((BFSoldier *)param_1);
  if ((cVar2 != '\0') && ((*(uint *)(param_2 + 0xe0) & 0x200) != 0)) {
    *(float *)(param_2 + 0x24) = 0.0;
  }
  return;
}


