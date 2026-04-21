// Original: getCameraShakeTransform
// Cleaned: getCameraShakeTransform
// Address: 0x08332730


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::anim::AnimationStateMachineInstance::getCameraShakeTransform(dice::ref2::Mat4&, float,
   float) */

undefined4 __thiscall
dice::anim::AnimationStateMachineInstance::getCameraShakeTransform
          (AnimationStateMachineInstance *this,Mat4 *param_1,float param_2,float param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  AnimationStateMachineInstance AVar4;
  int iVar5;
  Mat4 *pMVar6;
  BaseMatrix4 *pBVar7;
  float *pfVar8;
  double dVar9;
  float local_ac [4];
  float local_9c;
  float local_98;
  float local_94;
  float local_8c;
  float local_88;
  float local_84;
  float local_7c;
  float local_78;
  float local_74;
  float local_6c [4];
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_20;
  
  *(undefined4 *)param_1 = 0x3f800000;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(param_1 + 0x10),0.0,1.0,0.0,0.0
            );
  ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(param_1 + 0x20),0.0,0.0,1.0,0.0
            );
  ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(param_1 + 0x30),0.0,0.0,0.0,1.0
            );
  if ((activeAnimationStateMachine != (AnimationStateMachine *)0x0) &&
     (iVar5 = *(int *)(this + 0x20), -1 < iVar5)) {
    if (iVar5 == 0) {
      return 0;
    }
    iVar5 = AnimationStateMachine::getState(activeAnimationStateMachine,iVar5);
    if ((iVar5 != 0) && (AVar4 = this[0x15], AVar4 != (AnimationStateMachineInstance)0xff)) {
      iVar1 = iVar5 + (char)AVar4 * 0x44;
      if (*(char *)(iVar1 + 0x38) == '\0') {
        *(undefined4 *)(this + 8) = 0;
        *(undefined4 *)(this + 0xc) = 0xc1a00000;
        this[0x15] = (AnimationStateMachineInstance)0xff;
        if ((((*(int *)(iVar5 + 0xf4) == *(int *)(iVar5 + 0xf8)) &&
             (*(int *)(iVar5 + 0xe0) == *(int *)(iVar5 + 0xe4))) && (*(int *)(iVar5 + 0x30) == -1))
           && (*(char *)(iVar5 + 9) == '\0')) {
          reset(this,0);
        }
      }
      else {
        if ((char)AVar4 < '\0') {
          return 0;
        }
        fVar2 = *(float *)(iVar1 + 0x3c);
        if (fVar2 <= 0.0) {
          fVar3 = *(float *)(this + 0xc);
        }
        else {
          fVar3 = *(float *)(this + 0xc);
          if (fVar3 < _DAT_086967d4) {
            *(float *)(this + 0xc) = fVar2;
            fVar3 = fVar2;
          }
        }
        *(float *)(this + 8) = param_2 + *(float *)(this + 8);
        *(float *)(this + 0xc) = fVar3 - param_2;
        fVar2 = _DAT_08674608;
        if ((*(float *)(iVar1 + 0x3c) <= 0.0) || (0.0 < fVar3 - param_2)) {
          if (this[0x14] == (AnimationStateMachineInstance)0x0) {
            if ((0.0 < *(float *)(iVar1 + 0x74)) &&
               (fVar3 = *(float *)(this + 0x10) - *(float *)(iVar1 + 0x74) * param_2,
               *(float *)(this + 0x10) = fVar3, fVar3 < fVar2)) {
              *(undefined4 *)(this + 0x10) = 0;
              this[0x15] = (AnimationStateMachineInstance)((char)AVar4 + '\x01');
              this[0x14] = (AnimationStateMachineInstance)0x1;
            }
          }
          else {
            if (*(float *)(iVar1 + 0x70) <= 0.0) {
              *(undefined4 *)(this + 0x10) = 0x3f800000;
            }
            else {
              fVar2 = *(float *)(iVar1 + 0x70) * param_2 + *(float *)(this + 0x10);
              *(float *)(this + 0x10) = fVar2;
              if (fVar2 < 1.0) goto LAB_08332924;
              *(undefined4 *)(this + 0x10) = 0x3f800000;
            }
            this[0x14] = (AnimationStateMachineInstance)0x0;
          }
LAB_08332924:
          fVar2 = *(float *)(iVar1 + 0x78);
          fVar3 = *(float *)(this + 0x10);
          if (fVar3 < fVar2) {
            *(float *)(this + 0x10) = fVar2;
            fVar3 = fVar2;
          }
          fVar3 = fVar3 * param_3;
          fVar2 = *(float *)(iVar1 + 0x40);
          if ((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
                    (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40) {
            dVar9 = sin((double)(*(float *)(iVar1 + 0x44) * *(float *)(this + 8)));
            local_20 = (float)dVar9 * fVar3 * fVar2;
            ref2::setRotateXDeg<float>((BaseMatrix4 *)local_6c,local_20);
            pMVar6 = param_1;
            pfVar8 = local_ac;
            for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
              *pfVar8 = *(float *)pMVar6;
              pMVar6 = pMVar6 + 4;
              pfVar8 = pfVar8 + 1;
            }
            *(float *)param_1 =
                 local_4c * local_ac[2] + local_6c[0] * local_ac[0] + local_5c * local_ac[1];
            *(float *)(param_1 + 0x10) =
                 local_4c * local_94 + local_5c * local_98 + local_6c[0] * local_9c;
            *(float *)(param_1 + 0x20) =
                 local_4c * local_84 + local_5c * local_88 + local_6c[0] * local_8c;
            *(float *)(param_1 + 0x30) =
                 local_4c * local_74 + local_5c * local_78 + local_6c[0] * local_7c + local_3c;
            *(float *)(param_1 + 4) =
                 local_48 * local_ac[2] + local_58 * local_ac[1] + local_6c[1] * local_ac[0];
            *(float *)(param_1 + 0x14) =
                 local_48 * local_94 + local_58 * local_98 + local_6c[1] * local_9c;
            *(float *)(param_1 + 0x24) =
                 local_48 * local_84 + local_58 * local_88 + local_6c[1] * local_8c;
            *(float *)(param_1 + 0x34) =
                 local_48 * local_74 + local_58 * local_78 + local_6c[1] * local_7c + local_38;
            *(float *)(param_1 + 8) =
                 local_44 * local_ac[2] + local_54 * local_ac[1] + local_6c[2] * local_ac[0];
            *(float *)(param_1 + 0x18) =
                 local_44 * local_94 + local_54 * local_98 + local_6c[2] * local_9c;
            *(float *)(param_1 + 0x28) =
                 local_44 * local_84 + local_54 * local_88 + local_6c[2] * local_8c;
            *(undefined4 *)(param_1 + 0xc) = 0;
            *(undefined4 *)(param_1 + 0x1c) = 0;
            *(undefined4 *)(param_1 + 0x2c) = 0;
            *(float *)(param_1 + 0x38) =
                 local_44 * local_74 + local_54 * local_78 + local_6c[2] * local_7c + local_34;
            *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
          }
          fVar2 = *(float *)(iVar1 + 0x48);
          if ((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
                    (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40) {
            dVar9 = sin((double)(*(float *)(iVar1 + 0x4c) * *(float *)(this + 8)));
            local_20 = (float)dVar9 * fVar2 * fVar3;
            ref2::setRotateYDeg<float>((BaseMatrix4 *)local_ac,local_20);
            pMVar6 = param_1;
            pBVar7 = (BaseMatrix4 *)local_6c;
            for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
              *(undefined4 *)pBVar7 = *(undefined4 *)pMVar6;
              pMVar6 = pMVar6 + 4;
              pBVar7 = pBVar7 + 4;
            }
            ref2::BaseMatrix4<float>::mult
                      ((BaseMatrix4<float> *)param_1,(BaseMatrix4 *)local_6c,(BaseMatrix4 *)local_ac
                      );
          }
          fVar2 = *(float *)(iVar1 + 0x50);
          if ((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
                    (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40) {
            dVar9 = sin((double)(*(float *)(iVar1 + 0x54) * *(float *)(this + 8)));
            local_20 = (float)dVar9 * fVar2 * fVar3;
            ref2::setRotateZDeg<float>((BaseMatrix4 *)local_ac,local_20);
            pMVar6 = param_1;
            pBVar7 = (BaseMatrix4 *)local_6c;
            for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
              *(undefined4 *)pBVar7 = *(undefined4 *)pMVar6;
              pMVar6 = pMVar6 + 4;
              pBVar7 = pBVar7 + 4;
            }
            ref2::BaseMatrix4<float>::mult
                      ((BaseMatrix4<float> *)param_1,(BaseMatrix4 *)local_6c,(BaseMatrix4 *)local_ac
                      );
          }
          fVar2 = *(float *)(iVar1 + 0x60);
          if ((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
                    (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40) {
            dVar9 = sin((double)(*(float *)(iVar1 + 100) * *(float *)(this + 8)));
            local_20 = (float)dVar9 * fVar2 * fVar3;
            *(float *)(param_1 + 0x30) = local_20 + *(float *)(param_1 + 0x30);
          }
          fVar2 = *(float *)(iVar1 + 0x58);
          if ((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
                    (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40) {
            dVar9 = sin((double)(*(float *)(iVar1 + 0x5c) * *(float *)(this + 8)));
            local_20 = (float)dVar9 * fVar2 * fVar3;
            *(float *)(param_1 + 0x34) = local_20 + *(float *)(param_1 + 0x34);
          }
          fVar2 = *(float *)(iVar1 + 0x68);
          if ((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
                    (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40) {
            dVar9 = sin((double)(*(float *)(iVar1 + 0x6c) * *(float *)(this + 8)));
            *(float *)(param_1 + 0x38) = (float)dVar9 * fVar2 * fVar3 + *(float *)(param_1 + 0x38);
          }
          return 1;
        }
        reset(this,0);
      }
    }
  }
  return 0;
}

