// Original: triggerCameraShake
// Cleaned: triggerCameraShake
// Address: 0x08284E90


/* dice::ref2::world::BFSoldier::triggerCameraShake(dice::ref2::world::CameraShakeTriggers, float,
   float) */

void dice::ref2::world::BFSoldier::triggerCameraShake(int param_1,int param_2)

{
  if (param_2 != -1) {
    anim::AnimationStateMachineInstance::setCurrentState
              ((AnimationStateMachineInstance *)(param_1 + 0x31c),
               *(int *)(*(int *)(param_1 + 0x4c) + 500 + param_2 * 4));
    return;
  }
  anim::AnimationStateMachineInstance::reset((AnimationStateMachineInstance *)(param_1 + 0x31c),0);
  return;
}

