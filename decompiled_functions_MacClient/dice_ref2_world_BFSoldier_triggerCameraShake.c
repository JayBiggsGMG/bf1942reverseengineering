/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::triggerCameraShake
 * Entry: 000df2c8
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::triggerCameraShake(dice::ref2::world::CameraShakeTriggers, float,
   float) */

void dice::ref2::world::BFSoldier::triggerCameraShake(int param_1,int param_2)

{
  if (param_2 == -1) {
    anim::AnimationStateMachineInstance::reset((AnimationStateMachineInstance *)(param_1 + 0x32c),0)
    ;
  }
  else {
    anim::AnimationStateMachineInstance::setCurrentState
              ((AnimationStateMachineInstance *)(param_1 + 0x32c),
               *(int *)(*(int *)(param_1 + 0x4c) + param_2 * 4 + 0x234));
  }
  return;
}


