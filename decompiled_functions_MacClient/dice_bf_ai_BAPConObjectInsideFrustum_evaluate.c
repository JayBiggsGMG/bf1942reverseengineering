/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConObjectInsideFrustum::evaluate
 * Entry: 006ed3c0
 * Naming: semantic
 */


/* dice::bf::ai::BAPConObjectInsideFrustum::evaluate(dice::bf::ai::Bot*) */

ulonglong __thiscall
dice::bf::ai::BAPConObjectInsideFrustum::evaluate(BAPConObjectInsideFrustum *this,Bot *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  ulonglong uVar4;
  AIPlayer *pAVar5;
  Mat4 *pMVar6;
  float *pfVar7;
  int iVar8;
  int *piVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar8 = currentCheckpoint * 4;
  *(char **)(&codeCheckpointsStr + iVar8) = "BAPConObjectInsideFrustum.cpp";
  *(undefined4 *)(&codeCheckpointsInt + iVar8) = 0x25;
  if (param_1 == (Bot *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar1 = *(uint *)(this + 8);
    if (((uVar1 & 0xffff) == 0) ||
       (puVar2 = (undefined4 *)(*informationManager + ((uVar1 & 0xffff) - 1) * 8),
       uVar1 >> 0x10 != (uint)*(ushort *)(puVar2 + 1))) {
      piVar9 = (int *)0x0;
    }
    else {
      piVar9 = (int *)*puVar2;
    }
    if (piVar9 == (int *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
      if (((uVar4 & 0xffff) == 0) ||
         (piVar3 = (int *)(*informationManager + (int)(((uVar4 & 0xffff) - 1 & 0xffffffff) << 3)),
         (uVar4 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(piVar3 + 1))) {
        iVar8 = 0;
      }
      else {
        iVar8 = *piVar3;
      }
      if (iVar8 == 0) {
        uVar4 = 0;
      }
      else if (*(int *)(this + 0xc) == 0) {
        if (this[0x1e4] != (BAPConObjectInsideFrustum)0x0) {
          this[0x1e4] = (BAPConObjectInsideFrustum)0x0;
          pAVar5 = (AIPlayer *)(**(code **)(*(int *)param_1 + 0xb4))(param_1);
          dVar10 = (double)AIPlayer::getViewDistance(pAVar5);
          if ((*(uint *)(iVar8 + 4) & 0x800000) == 0) {
            ref2::Frustum::setupFrustum((Frustum *)(this + 0x10),2.0943952,1.0,0.01,(float)dVar10);
          }
          else {
            ref2::Frustum::setupFrustum((Frustum *)(this + 0x10),1.5707964,1.0,0.01,(float)dVar10);
          }
        }
        pAVar5 = (AIPlayer *)(**(code **)(*(int *)param_1 + 0xb4))(param_1);
        pMVar6 = (Mat4 *)AIPlayer::getCameraTransformation(pAVar5);
        ref2::Frustum::transform((Frustum *)(this + 0x10),pMVar6);
        pfVar7 = (float *)(**(code **)(*piVar9 + 0x1c))(piVar9);
        dVar13 = (double)pfVar7[2];
        dVar12 = (double)pfVar7[1];
        dVar11 = (double)*pfVar7;
        dVar10 = (double)(**(code **)(*(int *)piVar9[8] + 0x48))();
        if ((double)(*(float *)(this + 0x7c) +
                    (float)((double)*(float *)(this + 0x78) * dVar13 +
                           (double)(float)((double)*(float *)(this + 0x70) * dVar11 +
                                          (double)(float)((double)*(float *)(this + 0x74) * dVar12))
                           )) <= dVar10) {
          if ((double)(*(float *)(this + 0x8c) +
                      (float)((double)*(float *)(this + 0x88) * dVar13 +
                             (double)(float)((double)*(float *)(this + 0x80) * dVar11 +
                                            (double)(float)((double)*(float *)(this + 0x84) * dVar12
                                                           )))) <= dVar10) {
            if ((double)(*(float *)(this + 0x9c) +
                        (float)((double)*(float *)(this + 0x98) * dVar13 +
                               (double)(float)((double)*(float *)(this + 0x90) * dVar11 +
                                              (double)(float)((double)*(float *)(this + 0x94) *
                                                             dVar12)))) <= dVar10) {
              if ((double)(*(float *)(this + 0xac) +
                          (float)((double)*(float *)(this + 0xa8) * dVar13 +
                                 (double)(float)((double)*(float *)(this + 0xa0) * dVar11 +
                                                (double)(float)((double)*(float *)(this + 0xa4) *
                                                               dVar12)))) <= dVar10) {
                if ((double)(*(float *)(this + 0xbc) +
                            (float)((double)*(float *)(this + 0xb8) * dVar13 +
                                   (double)(float)((double)*(float *)(this + 0xb0) * dVar11 +
                                                  (double)(float)((double)*(float *)(this + 0xb4) *
                                                                 dVar12)))) <= dVar10) {
                  uVar4 = (ulonglong)
                          (LZCOUNT(((uint)(byte)((dVar10 < (double)(*(float *)(this + 0xcc) +
                                                                   (float)((double)*(float *)(this +
                                                                                             200) *
                                                                           dVar13 + (double)(float)(
                                                  (double)*(float *)(this + 0xc0) * dVar11 +
                                                  (double)(float)((double)*(float *)(this + 0xc4) *
                                                                 dVar12))))) << 2) << 0x1c) >> 0x1e)
                          << 0x20) >> 0x25;
                }
                else {
                  uVar4 = 0;
                }
              }
              else {
                uVar4 = 0;
              }
            }
            else {
              uVar4 = 0;
            }
          }
          else {
            uVar4 = 0;
          }
        }
        else {
          uVar4 = 0;
        }
      }
      else {
        uVar4 = 0;
      }
    }
  }
  return uVar4;
}


