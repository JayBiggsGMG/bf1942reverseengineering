/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::TerrainEditor::moveMarker
 * Entry: 001bd62c
 * Naming: semantic
 */


/* dice::ref2::tool::TerrainEditor::moveMarker() */

void dice::ref2::tool::TerrainEditor::moveMarker(void)

{
  float fVar1;
  char cVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_58;
  float local_50;
  float local_4c;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  
  local_38 = DAT_009a5428;
  local_3c = DAT_009a5424;
  local_40 = DAT_009a5420;
  if (mRelativeCamera == '\0') {
    local_58 = DAT_009a5410;
    local_50 = DAT_009a5418;
    local_60 = DAT_009a5404;
    local_4c = mActiveTransformation;
    local_44 = DAT_009a53f8;
  }
  else {
    local_58 = DAT_009a53b8._0_4_;
    local_50 = DAT_009a53c0._0_4_;
    local_60 = DAT_009a53a8._4_4_;
    local_4c = mCameraMatrix._0_4_;
    local_44 = DAT_009a53a0._0_4_;
  }
  fVar1 = DAT_009a5518;
  if ((DAT_009a55e8 & 0x10) == 0) {
    fVar1 = 0.0;
  }
  dVar6 = (double)fVar1;
  fVar1 = DAT_009a551c;
  if ((DAT_009a55e8 & 0x20) == 0) {
    fVar1 = 0.0;
  }
  dVar5 = -(double)fVar1;
  if (dVar5 != 0.0) {
    local_70 = local_58;
    local_68 = local_50;
    dVar4 = (double)(local_50 * local_50 + local_58 * local_58 + 0.0);
    local_6c = 0.0;
    dVar3 = (double)_fabs((double)(float)(dVar4 - 1.0));
    if (1.1920929e-07 <= (float)dVar3) {
      dVar3 = (double)_fabs(dVar4);
      if (1.1920929e-07 <= (float)dVar3) {
        dVar3 = (double)_sqrt(dVar4);
        local_68 = 1.0 / (float)dVar3;
        local_70 = local_58 * local_68;
        local_6c = local_68 * 0.0;
        local_68 = local_50 * local_68;
      }
      else {
        local_70 = 0.0;
        local_6c = 0.0;
        local_68 = 0.0;
      }
    }
    fVar1 = mFrameTime * (float)(dVar5 * (double)mInputMoveRotateScale);
    local_40 = local_40 + local_70 * fVar1;
    local_3c = local_3c + local_6c * fVar1;
    local_38 = local_38 + local_68 * fVar1;
  }
  if (dVar6 != 0.0) {
    local_70 = local_4c;
    local_68 = local_44;
    dVar3 = (double)(local_44 * local_44 + local_4c * local_4c + 0.0);
    local_6c = 0.0;
    dVar5 = (double)_fabs((double)(float)(dVar3 - 1.0));
    if (1.1920929e-07 <= (float)dVar5) {
      dVar5 = (double)_fabs(dVar3);
      if (1.1920929e-07 <= (float)dVar5) {
        dVar5 = (double)_sqrt(dVar3);
        local_68 = 1.0 / (float)dVar5;
        local_70 = local_4c * local_68;
        local_6c = local_68 * 0.0;
        local_68 = local_44 * local_68;
      }
      else {
        local_70 = 0.0;
        local_6c = 0.0;
        local_68 = 0.0;
      }
    }
    fVar1 = mFrameTime * (float)(dVar6 * (double)mInputMoveRotateScale);
    local_40 = local_40 + local_70 * fVar1;
    local_3c = local_3c + local_6c * fVar1;
    local_38 = local_38 + local_68 * fVar1;
  }
  fVar1 = DAT_009a5514;
  if ((DAT_009a55e8 & 8) == 0) {
    fVar1 = 0.0;
  }
  if (fVar1 != 0.0) {
    local_6c = local_60;
    local_70 = 0.0;
    local_68 = 0.0;
    dVar5 = (double)(local_60 * local_60 + 0.0 + 0.0);
    dVar6 = (double)_fabs((double)(float)(dVar5 - 1.0));
    if (1.1920929e-07 <= (float)dVar6) {
      dVar6 = (double)_fabs(dVar5);
      if (1.1920929e-07 <= (float)dVar6) {
        dVar6 = (double)_sqrt(dVar5);
        local_68 = 1.0 / (float)dVar6;
        local_70 = local_68 * 0.0;
        local_6c = local_60 * local_68;
        local_68 = local_68 * 0.0;
      }
      else {
        local_70 = 0.0;
        local_6c = 0.0;
        local_68 = 0.0;
      }
    }
    fVar1 = DAT_009a5514;
    if ((DAT_009a55e8 & 8) == 0) {
      fVar1 = 0.0;
    }
    fVar1 = mFrameTime * mInputMoveRotateScale * fVar1;
    local_40 = local_40 + local_70 * fVar1;
    local_3c = local_3c + local_6c * fVar1;
    local_38 = local_38 + local_68 * fVar1;
  }
  cVar2 = getFixToGround();
  if (cVar2 != '\0') {
    dVar6 = (double)(**(code **)(*geom::terrainBase + 0x44))((double)local_40,(double)local_38);
    local_3c = (float)dVar6;
  }
  DAT_009a5420 = local_40;
  DAT_009a5424 = local_3c;
  DAT_009a5428 = local_38;
  return;
}


