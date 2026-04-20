// Original: evaluate
// Cleaned: evaluate
// Address: 0x08558530


/* dice::bf::ai::BAPConObjectInsideFrustum::evaluate(dice::bf::ai::Bot*) */

undefined1 __thiscall
dice::bf::ai::BAPConObjectInsideFrustum::evaluate(BAPConObjectInsideFrustum *this,Bot *param_1)

{
  int *piVar1;
  undefined1 uVar2;
  uint uVar3;
  AIPlayer *pAVar4;
  Mat4 *pMVar5;
  undefined4 *puVar6;
  int iVar7;
  longdouble lVar8;
  float fVar9;
  int *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  uVar3 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar3;
  *(char **)(codeCheckpointsStr + uVar3 * 4) = "AIBotActionPlan/BAPConObjectInsideFrustum.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar3 * 4) = 0x25;
  piVar1 = informationManager;
  uVar2 = 0;
  if (param_1 != (Bot *)0x0) {
    uVar3 = *(uint *)(this + 8) & 0xffff;
    if ((uVar3 == 0) ||
       (iVar7 = *informationManager + uVar3 * 8,
       (uint)*(ushort *)(iVar7 + -2) != *(uint *)(this + 8) >> 0x10)) {
      local_30 = (int *)0x0;
    }
    else {
      local_30 = *(int **)(iVar7 + -8);
    }
    uVar2 = 0;
    if (local_30 != (int *)0x0) {
      uVar3 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
      if (((uVar3 & 0xffff) == 0) ||
         (iVar7 = *piVar1 + (uVar3 & 0xffff) * 8, (uint)*(ushort *)(iVar7 + -2) != uVar3 >> 0x10)) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)(iVar7 + -8);
      }
      uVar2 = 0;
      if (iVar7 != 0) {
        if (*(int *)(this + 0xc) == 0) {
          if (this[0x1e4] != (BAPConObjectInsideFrustum)0x0) {
            this[0x1e4] = (BAPConObjectInsideFrustum)0x0;
            pAVar4 = (AIPlayer *)(**(code **)(*(int *)param_1 + 0xb4))(param_1);
            lVar8 = (longdouble)AIPlayer::getViewDistance(pAVar4);
            if ((*(byte *)(iVar7 + 6) & 0x80) == 0) {
              fVar9 = 2.0943952;
            }
            else {
              fVar9 = 1.5707964;
            }
            ref2::Frustum::setupFrustum((Frustum *)(this + 0x10),fVar9,1.0,0.01,(float)lVar8);
          }
          pAVar4 = (AIPlayer *)(**(code **)(*(int *)param_1 + 0xb4))(param_1);
          pMVar5 = (Mat4 *)AIPlayer::getCameraTransformation(pAVar4);
          ref2::Frustum::transform((Frustum *)(this + 0x10),pMVar5);
          lVar8 = (longdouble)(**(code **)(*(int *)local_30[8] + 0x48))((int *)local_30[8]);
          puVar6 = (undefined4 *)(**(code **)(*local_30 + 0x1c))(local_30);
          local_2c = *puVar6;
          local_28 = puVar6[1];
          local_24 = puVar6[2];
          uVar2 = ref2::Frustum::inside((Frustum *)(this + 0x10),(Vec3 *)&local_2c,(float)lVar8);
        }
        else {
          uVar2 = 0;
        }
      }
    }
  }
  return uVar2;
}

