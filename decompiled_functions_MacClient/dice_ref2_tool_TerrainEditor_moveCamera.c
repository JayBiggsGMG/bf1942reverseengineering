/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::TerrainEditor::moveCamera
 * Entry: 001bd06c
 * Naming: semantic
 */


/* dice::ref2::tool::TerrainEditor::moveCamera() */

void dice::ref2::tool::TerrainEditor::moveCamera(void)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  BaseMatrix4 *pBVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  float local_50;
  float local_4c;
  float local_48;
  
  fVar1 = 0.0;
  if (((uint)DAT_009a55e8 & 0x10) != 0) {
    fVar1 = DAT_009a5518;
  }
  dVar5 = (double)fVar1;
  fVar1 = DAT_009a551c;
  if (((uint)DAT_009a55e8 & 0x20) == 0) {
    fVar1 = 0.0;
  }
  dVar6 = (double)fVar1;
  fVar1 = mPlayerInput;
  if (((uint)DAT_009a55e8 & 1) == 0) {
    fVar1 = 0.0;
  }
  dVar7 = (double)fVar1;
  pBVar4 = DAT_009a55e8;
  if ((dVar7 != 0.0) && (mIsStrafing == '\0')) {
    uVar3 = BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&mCameraMatrix,2);
    pBVar4 = rotateAboutLine<float>
                       ((double)(mInputMoveRotateScale * (float)(-dVar7 * (double)mFrameTime)),
                        &mCameraMatrix,uVar3);
  }
  if (dVar5 != 0.0) {
    uVar3 = BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&mCameraMatrix,1);
    pBVar4 = rotateAboutLine<float>
                       ((double)(mInputScale * (float)(dVar5 * (double)mFrameTime)),&mCameraMatrix,
                        uVar3);
  }
  if (dVar6 != 0.0) {
    uVar3 = BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&mCameraMatrix,0);
    pBVar4 = rotateAboutLine<float>
                       ((double)(mInputScale * (float)(dVar6 * (double)mFrameTime)),&mCameraMatrix,
                        uVar3);
  }
  local_48 = DAT_009a53a0._0_4_;
  local_50 = mCameraMatrix._0_4_;
  fVar1 = DAT_009a5514;
  if (((uint)DAT_009a55e8 & 8) == 0) {
    fVar1 = 0.0;
  }
  if (fVar1 != 0.0) {
    fVar1 = 0.0;
    if (((uint)DAT_009a55e8 & 8) != 0) {
      fVar1 = DAT_009a5514;
    }
    fVar1 = mFrameTime * mThrottleScale * fVar1;
    DAT_009a53c8._0_4_ = (BaseMatrix4 *)((float)DAT_009a53c8._0_4_ + DAT_009a53b8._0_4_ * fVar1);
    DAT_009a53c8._4_4_ = DAT_009a53c8._4_4_ + DAT_009a53b8._4_4_ * fVar1;
    DAT_009a53d0._0_4_ = DAT_009a53d0._0_4_ + DAT_009a53c0._0_4_ * fVar1;
    pBVar4 = DAT_009a53c8._0_4_;
  }
  if (mIsStrafing != '\0') {
    if (dVar7 != 0.0) {
      pBVar4 = (BaseMatrix4 *)&DAT_009ad090;
      fVar1 = mInputMoveRotateScale * (float)(dVar7 * (double)mFrameTime);
      DAT_009a53c8._0_4_ = (BaseMatrix4 *)((float)DAT_009a53c8._0_4_ + mCameraMatrix._0_4_ * fVar1);
      DAT_009a53c8._4_4_ = DAT_009a53c8._4_4_ + mCameraMatrix._4_4_ * fVar1;
      DAT_009a53d0._0_4_ = DAT_009a53d0._0_4_ + DAT_009a53a0._0_4_ * fVar1;
    }
    local_4c = 0.0;
    dVar6 = (double)(DAT_009a53a0._0_4_ * DAT_009a53a0._0_4_ +
                    mCameraMatrix._0_4_ * mCameraMatrix._0_4_ + 0.0);
    dVar5 = (double)_fabs((double)(float)(dVar6 - 1.0),pBVar4);
    if (1.1920929e-07 <= (float)dVar5) {
      dVar5 = (double)_fabs(dVar6);
      if (1.1920929e-07 <= (float)dVar5) {
        dVar5 = (double)_sqrt(dVar6);
        fVar1 = 1.0 / (float)dVar5;
        local_50 = local_50 * fVar1;
        local_4c = fVar1 * 0.0;
        local_48 = local_48 * fVar1;
      }
      else {
        local_50 = 0.0;
        local_4c = 0.0;
        local_48 = 0.0;
      }
    }
    DAT_009a53a0._0_4_ = local_48;
    mCameraMatrix._0_4_ = local_50;
    mCameraMatrix._4_4_ = local_4c;
    fVar2 = DAT_009a53c0._0_4_ * local_50 - DAT_009a53b8._0_4_ * local_48;
    fVar1 = DAT_009a53b8._4_4_ * local_50;
    local_50 = DAT_009a53b8._4_4_ * local_48 - DAT_009a53c0._0_4_ * local_4c;
    local_48 = DAT_009a53b8._0_4_ * local_4c - fVar1;
    dVar6 = (double)(local_48 * local_48 + local_50 * local_50 + fVar2 * fVar2);
    dVar5 = (double)_fabs((double)(float)(dVar6 - 1.0));
    local_4c = fVar2;
    if (1.1920929e-07 <= (float)dVar5) {
      dVar5 = (double)_fabs(dVar6);
      if (1.1920929e-07 <= (float)dVar5) {
        dVar5 = (double)_sqrt(dVar6);
        fVar1 = 1.0 / (float)dVar5;
        local_50 = local_50 * fVar1;
        local_4c = fVar2 * fVar1;
        local_48 = local_48 * fVar1;
      }
      else {
        local_50 = 0.0;
        local_4c = 0.0;
        local_48 = 0.0;
      }
    }
    DAT_009a53b0._0_4_ = local_48;
    DAT_009a53a8._0_4_ = local_50;
    DAT_009a53a8._4_4_ = local_4c;
    fVar2 = DAT_009a53a0._0_4_ * local_50 - mCameraMatrix._0_4_ * local_48;
    fVar1 = mCameraMatrix._4_4_ * local_50;
    local_50 = mCameraMatrix._4_4_ * local_48 - DAT_009a53a0._0_4_ * local_4c;
    local_48 = mCameraMatrix._0_4_ * local_4c - fVar1;
    dVar6 = (double)(local_48 * local_48 + local_50 * local_50 + fVar2 * fVar2);
    dVar5 = (double)_fabs((double)(float)(dVar6 - 1.0));
    local_4c = fVar2;
    if (1.1920929e-07 <= (float)dVar5) {
      dVar5 = (double)_fabs(dVar6);
      if (1.1920929e-07 <= (float)dVar5) {
        dVar5 = (double)_sqrt(dVar6);
        fVar1 = 1.0 / (float)dVar5;
        local_50 = local_50 * fVar1;
        local_4c = fVar2 * fVar1;
        local_48 = local_48 * fVar1;
      }
      else {
        local_50 = 0.0;
        local_4c = 0.0;
        local_48 = 0.0;
      }
    }
    DAT_009a53b8._0_4_ = local_50;
    DAT_009a53b8._4_4_ = local_4c;
    DAT_009a53c0._0_4_ = local_48;
  }
  return;
}


