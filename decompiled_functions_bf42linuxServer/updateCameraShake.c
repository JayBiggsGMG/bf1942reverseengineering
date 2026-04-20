// Original: updateCameraShake
// Cleaned: updateCameraShake
// Address: 0x08284F10


/* dice::ref2::world::BFSoldier::updateCameraShake(float) */

void __thiscall dice::ref2::world::BFSoldier::updateCameraShake(BFSoldier *this,float param_1)

{
  BaseMatrix4<float> *this_00;
  char cVar1;
  int iVar2;
  BaseMatrix4<float> *pBVar3;
  Mat4 *pMVar4;
  Mat4 local_9c [64];
  Mat4 local_5c [76];
  
  if (*(int *)(this + 0x50) == 0) {
    this_00 = (BaseMatrix4<float> *)(this + 0x4fc);
    cVar1 = anim::AnimationStateMachineInstance::getCameraShakeTransform
                      ((AnimationStateMachineInstance *)(this + 0x294),(Mat4 *)this_00,param_1,
                       BFSoldierTemplate::cameraShakeFactor);
    if (cVar1 == '\0') {
      anim::AnimationStateMachineInstance::getCameraShakeTransform
                ((AnimationStateMachineInstance *)(this + 0x31c),(Mat4 *)this_00,param_1,1.0);
    }
    else {
      cVar1 = anim::AnimationStateMachineInstance::getCameraShakeTransform
                        ((AnimationStateMachineInstance *)(this + 0x31c),local_5c,param_1,1.0);
      if (cVar1 != '\0') {
        pBVar3 = this_00;
        pMVar4 = local_9c;
        for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
          *(undefined4 *)pMVar4 = *(undefined4 *)pBVar3;
          pBVar3 = pBVar3 + 4;
          pMVar4 = pMVar4 + 4;
        }
        BaseMatrix4<float>::mult(this_00,(BaseMatrix4 *)local_9c,(BaseMatrix4 *)local_5c);
      }
    }
    cVar1 = anim::AnimationStateMachineInstance::getCameraShakeTransform
                      ((AnimationStateMachineInstance *)(this + 0x2d8),local_9c,param_1,1.0);
    if (cVar1 != '\0') {
      pBVar3 = this_00;
      pMVar4 = local_5c;
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(undefined4 *)pMVar4 = *(undefined4 *)pBVar3;
        pBVar3 = pBVar3 + 4;
        pMVar4 = pMVar4 + 4;
      }
      BaseMatrix4<float>::mult(this_00,(BaseMatrix4 *)local_5c,(BaseMatrix4 *)local_9c);
    }
  }
  else {
    anim::AnimationStateMachineInstance::getCameraShakeTransform
              ((AnimationStateMachineInstance *)(this + 0x31c),(Mat4 *)(this + 0x4fc),param_1,1.0);
  }
  return;
}

