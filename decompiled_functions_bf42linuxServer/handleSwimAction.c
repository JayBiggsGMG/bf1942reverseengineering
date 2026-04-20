// Original: handleSwimAction
// Cleaned: handleSwimAction
// Address: 0x082894D0


/* dice::ref2::world::BFSoldier::handleSwimAction(dice::ref2::io::PlayerInput&, dice::ref2::Vec3&)
    */

void dice::ref2::world::BFSoldier::handleSwimAction(PlayerInput *param_1,Vec3 *param_2)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = anim::AnimationStateMachineInstance::getCurrentStateFlags
                    ((AnimationStateMachineInstance *)(param_1 + 0x294));
  setIsSwimming((BFSoldier *)param_1,(bool)((byte)(uVar2 >> 3) & 1));
  cVar1 = getIsSwimming((BFSoldier *)param_1);
  if ((cVar1 != '\0') && ((*(uint *)(param_2 + 0xdc) >> 9 & 1) != 0)) {
    *(undefined4 *)(param_2 + 0x24) = 0;
  }
  return;
}

