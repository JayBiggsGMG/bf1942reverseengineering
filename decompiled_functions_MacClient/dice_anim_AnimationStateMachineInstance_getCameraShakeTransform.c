/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationStateMachineInstance::getCameraShakeTransform
 * Entry: 003a9320
 * Naming: semantic
 */


/* dice::anim::AnimationStateMachineInstance::getCameraShakeTransform(dice::ref2::Mat4&, float,
   float) */

undefined8 __thiscall
dice::anim::AnimationStateMachineInstance::getCameraShakeTransform
          (AnimationStateMachineInstance *this,Mat4 *param_1,float param_2,float param_3)

{
  AnimationStateMachineInstance AVar1;
  int iVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  BaseMatrix4<float> aBStack_f0 [64];
  BaseMatrix4<float> aBStack_b0 [64];
  BaseMatrix4<float> aBStack_70 [112];
  
  dVar4 = (double)param_3;
  dVar7 = (double)param_2;
  *(float *)param_1 = 1.0;
  *(float *)(param_1 + 4) = 0.0;
  *(float *)(param_1 + 8) = 0.0;
  *(float *)(param_1 + 0xc) = 0.0;
  *(float *)(param_1 + 0x10) = 0.0;
  *(float *)(param_1 + 0x14) = 1.0;
  *(float *)(param_1 + 0x18) = 0.0;
  *(float *)(param_1 + 0x1c) = 0.0;
  *(float *)(param_1 + 0x20) = 0.0;
  *(float *)(param_1 + 0x24) = 0.0;
  *(float *)(param_1 + 0x28) = 1.0;
  *(float *)(param_1 + 0x2c) = 0.0;
  *(float *)(param_1 + 0x30) = 0.0;
  *(float *)(param_1 + 0x34) = 0.0;
  *(float *)(param_1 + 0x38) = 0.0;
  *(float *)(param_1 + 0x3c) = 1.0;
  if (DAT_00a5e58c != (AnimationStateMachine *)0x0) {
    iVar3 = *(int *)(this + 0x20);
    if (-1 < iVar3) {
      if (iVar3 == 0) {
        return 0;
      }
      iVar3 = AnimationStateMachine::getState(DAT_00a5e58c,iVar3);
      if ((iVar3 == 0) || (AVar1 = this[0x15], AVar1 == (AnimationStateMachineInstance)0xff)) {
        return 0;
      }
      iVar2 = iVar3 + (char)AVar1 * 0x44;
      if (*(char *)(iVar2 + 0x40) == '\0') {
        *(float *)(this + 8) = 0.0;
        *(float *)(this + 0xc) = -20.0;
        this[0x15] = (AnimationStateMachineInstance)0xff;
        if ((((*(int *)(iVar3 + 0x110) == 0) && (*(int *)(iVar3 + 0xf4) == 0)) &&
            (*(int *)(iVar3 + 0x30) == -1)) && (*(char *)(iVar3 + 9) == '\0')) {
          reset(this,0);
        }
        return 0;
      }
      if ((char)AVar1 < '\0') {
        return 0;
      }
      if ((0.0 < *(float *)(iVar2 + 0x44)) && (*(float *)(this + 0xc) < -10.0)) {
        *(float *)(this + 0xc) = *(float *)(iVar2 + 0x44);
      }
      *(float *)(this + 8) = (float)((double)*(float *)(this + 8) + dVar7);
      *(float *)(this + 0xc) = (float)((double)*(float *)(this + 0xc) - dVar7);
      if ((0.0 < *(float *)(iVar2 + 0x44)) && (*(float *)(this + 0xc) <= 0.0)) {
        reset(this,0);
        return 0;
      }
      if (this[0x14] == (AnimationStateMachineInstance)0x0) {
        if ((0.0 < (double)*(float *)(iVar2 + 0x7c)) &&
           (*(float *)(this + 0x10) =
                 -(float)((double)*(float *)(iVar2 + 0x7c) * dVar7 - (double)*(float *)(this + 0x10)
                         ), *(float *)(this + 0x10) < 0.001)) {
          *(float *)(this + 0x10) = 0.0;
          this[0x15] = (AnimationStateMachineInstance)((char)this[0x15] + '\x01');
          this[0x14] = (AnimationStateMachineInstance)0x1;
        }
      }
      else if ((double)*(float *)(iVar2 + 0x78) <= 0.0) {
        *(float *)(this + 0x10) = 1.0;
        this[0x14] = (AnimationStateMachineInstance)0x0;
      }
      else {
        *(float *)(this + 0x10) =
             (float)((double)*(float *)(iVar2 + 0x78) * dVar7 + (double)*(float *)(this + 0x10));
        if (1.0 <= *(float *)(this + 0x10)) {
          *(float *)(this + 0x10) = 1.0;
          this[0x14] = (AnimationStateMachineInstance)0x0;
        }
      }
      if (*(float *)(this + 0x10) < *(float *)(iVar2 + 0x80)) {
        *(float *)(this + 0x10) = *(float *)(iVar2 + 0x80);
      }
      dVar7 = (double)(float)(dVar4 * (double)*(float *)(this + 0x10));
      if (*(float *)(iVar2 + 0x48) != 0.0) {
        dVar5 = (double)_sin((double)(*(float *)(this + 8) * *(float *)(iVar2 + 0x4c)));
        local_1b0 = 1.0;
        local_19c = 1.0;
        dVar4 = 1000.0;
        dVar5 = (double)((float)(dVar7 * (double)*(float *)(iVar2 + 0x48)) * (float)dVar5 *
                        0.017453292);
        local_188 = 1.0;
        local_1ac = 0.0;
        local_1a8 = 0.0;
        local_1a4 = 0.0;
        local_1a0 = 0.0;
        local_198 = 0.0;
        local_194 = 0.0;
        local_190 = 0.0;
        local_18c = 0.0;
        local_184 = 0.0;
        local_180 = 0.0;
        local_17c = 0.0;
        local_178 = 0.0;
        local_174 = 1.0;
        if ((dVar5 <= 1000.0) && (dVar4 = dVar5, dVar5 < -1000.0)) {
          dVar4 = -1000.0;
        }
        dVar5 = 1000.0;
        if ((dVar4 <= 1000.0) && (dVar5 = dVar4, dVar4 < -1000.0)) {
          dVar5 = -1000.0;
        }
        dVar5 = (double)_sin(dVar5);
        dVar6 = (double)(float)dVar5;
        dVar5 = 1000.0;
        if ((dVar4 <= 1000.0) && (dVar5 = dVar4, dVar4 < -1000.0)) {
          dVar5 = -1000.0;
        }
        dVar4 = (double)_cos(dVar5);
        local_19c = (float)dVar4;
        local_198 = (float)dVar6;
        local_18c = (float)-dVar6;
        local_188 = local_19c;
        ref2::BaseMatrix4<float>::BaseMatrix4(aBStack_f0,(BaseMatrix4 *)param_1);
        ref2::BaseMatrix4<float>::mult
                  ((BaseMatrix4<float> *)param_1,(BaseMatrix4 *)aBStack_f0,(BaseMatrix4 *)&local_1b0
                  );
      }
      if (*(float *)(iVar2 + 0x50) != 0.0) {
        dVar5 = (double)_sin((double)(*(float *)(this + 8) * *(float *)(iVar2 + 0x54)));
        local_170 = 1.0;
        local_15c = 1.0;
        dVar4 = 1000.0;
        dVar5 = (double)((float)(dVar7 * (double)*(float *)(iVar2 + 0x50)) * (float)dVar5 *
                        0.017453292);
        local_148 = 1.0;
        local_16c = 0.0;
        local_168 = 0.0;
        local_164 = 0.0;
        local_160 = 0.0;
        local_158 = 0.0;
        local_154 = 0.0;
        local_150 = 0.0;
        local_14c = 0.0;
        local_144 = 0.0;
        local_140 = 0.0;
        local_13c = 0.0;
        local_138 = 0.0;
        local_134 = 1.0;
        if ((dVar5 <= 1000.0) && (dVar4 = dVar5, dVar5 < -1000.0)) {
          dVar4 = -1000.0;
        }
        dVar5 = 1000.0;
        if ((dVar4 <= 1000.0) && (dVar5 = dVar4, dVar4 < -1000.0)) {
          dVar5 = -1000.0;
        }
        dVar5 = (double)_sin(dVar5);
        dVar6 = (double)(float)dVar5;
        dVar5 = 1000.0;
        if ((dVar4 <= 1000.0) && (dVar5 = dVar4, dVar4 < -1000.0)) {
          dVar5 = -1000.0;
        }
        dVar4 = (double)_cos(dVar5);
        local_170 = (float)dVar4;
        local_150 = (float)dVar6;
        local_168 = (float)-dVar6;
        local_148 = local_170;
        ref2::BaseMatrix4<float>::BaseMatrix4(aBStack_b0,(BaseMatrix4 *)param_1);
        ref2::BaseMatrix4<float>::mult
                  ((BaseMatrix4<float> *)param_1,(BaseMatrix4 *)aBStack_b0,(BaseMatrix4 *)&local_170
                  );
      }
      if (*(float *)(iVar2 + 0x58) != 0.0) {
        dVar5 = (double)_sin((double)(*(float *)(this + 8) * *(float *)(iVar2 + 0x5c)));
        dVar4 = 1000.0;
        dVar5 = (double)((float)(dVar7 * (double)*(float *)(iVar2 + 0x58)) * (float)dVar5 *
                        0.017453292);
        local_130 = 1.0;
        local_12c = 0.0;
        local_128 = 0.0;
        local_124 = 0.0;
        local_120 = 0.0;
        local_11c = 1.0;
        local_118 = 0.0;
        local_114 = 0.0;
        local_110 = 0.0;
        local_10c = 0.0;
        local_108 = 1.0;
        local_104 = 0.0;
        local_100 = 0.0;
        local_fc = 0.0;
        local_f8 = 0.0;
        local_f4 = 1.0;
        if ((dVar5 <= 1000.0) && (dVar4 = dVar5, dVar5 < -1000.0)) {
          dVar4 = -1000.0;
        }
        dVar5 = 1000.0;
        if ((dVar4 <= 1000.0) && (dVar5 = dVar4, dVar4 < -1000.0)) {
          dVar5 = -1000.0;
        }
        dVar5 = (double)_sin(dVar5);
        dVar6 = (double)(float)dVar5;
        dVar5 = 1000.0;
        if ((dVar4 <= 1000.0) && (dVar5 = dVar4, dVar4 < -1000.0)) {
          dVar5 = -1000.0;
        }
        dVar4 = (double)_cos(dVar5);
        local_130 = (float)dVar4;
        local_120 = (float)dVar6;
        local_12c = (float)-dVar6;
        local_11c = local_130;
        ref2::BaseMatrix4<float>::BaseMatrix4(aBStack_70,(BaseMatrix4 *)param_1);
        ref2::BaseMatrix4<float>::mult
                  ((BaseMatrix4<float> *)param_1,(BaseMatrix4 *)aBStack_70,(BaseMatrix4 *)&local_130
                  );
      }
      if (*(float *)(iVar2 + 0x68) != 0.0) {
        dVar4 = (double)_sin((double)(*(float *)(this + 8) * *(float *)(iVar2 + 0x6c)));
        *(float *)(param_1 + 0x30) =
             *(float *)(param_1 + 0x30) +
             (float)(dVar7 * (double)*(float *)(iVar2 + 0x68)) * (float)dVar4;
      }
      if (*(float *)(iVar2 + 0x60) != 0.0) {
        dVar4 = (double)_sin((double)(*(float *)(this + 8) * *(float *)(iVar2 + 100)));
        *(float *)(param_1 + 0x34) =
             *(float *)(param_1 + 0x34) +
             (float)(dVar7 * (double)*(float *)(iVar2 + 0x60)) * (float)dVar4;
      }
      if (*(float *)(iVar2 + 0x70) != 0.0) {
        dVar4 = (double)_sin((double)(*(float *)(this + 8) * *(float *)(iVar2 + 0x74)));
        *(float *)(param_1 + 0x38) =
             *(float *)(param_1 + 0x38) +
             (float)(dVar7 * (double)*(float *)(iVar2 + 0x70)) * (float)dVar4;
      }
      return 1;
    }
  }
  return 0;
}


