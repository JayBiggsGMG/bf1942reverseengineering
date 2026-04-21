/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::updateCameraShake
 * Entry: 000df338
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::updateCameraShake(float) */

void __thiscall dice::ref2::world::BFSoldier::updateCameraShake(BFSoldier *this,float param_1)

{
  char cVar1;
  double dVar2;
  double dVar3;
  Mat4 aMStack_120 [64];
  Mat4 aMStack_e0 [64];
  BaseMatrix4<float> aBStack_a0 [64];
  BaseMatrix4<float> aBStack_60 [96];
  
  dVar2 = (double)param_1;
  if (*(int *)(this + 0x50) == 0) {
    cVar1 = anim::AnimationStateMachineInstance::getCameraShakeTransform
                      ((AnimationStateMachineInstance *)(this + 0x2a4),(Mat4 *)(this + 0x524),
                       param_1,BFSoldierTemplate::cameraShakeFactor);
    if (cVar1 == '\0') {
      dVar3 = 1.0;
      anim::AnimationStateMachineInstance::getCameraShakeTransform
                ((AnimationStateMachineInstance *)(this + 0x32c),(Mat4 *)(this + 0x524),(float)dVar2
                 ,1.0);
    }
    else {
      dVar3 = 1.0;
      cVar1 = anim::AnimationStateMachineInstance::getCameraShakeTransform
                        ((AnimationStateMachineInstance *)(this + 0x32c),aMStack_120,(float)dVar2,
                         1.0);
      if (cVar1 != '\0') {
        BaseMatrix4<float>::BaseMatrix4(aBStack_a0,(BaseMatrix4 *)(this + 0x524));
        BaseMatrix4<float>::mult
                  ((BaseMatrix4<float> *)(this + 0x524),(BaseMatrix4 *)aBStack_a0,
                   (BaseMatrix4 *)aMStack_120);
      }
    }
    cVar1 = anim::AnimationStateMachineInstance::getCameraShakeTransform
                      ((AnimationStateMachineInstance *)(this + 0x2e8),aMStack_e0,(float)dVar2,
                       (float)dVar3);
    if (cVar1 != '\0') {
      BaseMatrix4<float>::BaseMatrix4(aBStack_60,(BaseMatrix4 *)(this + 0x524));
      BaseMatrix4<float>::mult
                ((BaseMatrix4<float> *)(this + 0x524),(BaseMatrix4 *)aBStack_60,
                 (BaseMatrix4 *)aMStack_e0);
    }
  }
  else {
    anim::AnimationStateMachineInstance::getCameraShakeTransform
              ((AnimationStateMachineInstance *)(this + 0x32c),(Mat4 *)(this + 0x524),param_1,1.0);
  }
  return;
}


