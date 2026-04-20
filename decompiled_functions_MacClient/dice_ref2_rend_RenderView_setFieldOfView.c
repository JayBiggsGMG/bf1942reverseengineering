/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::RenderView::setFieldOfView
 * Entry: 0024a97c
 * Naming: semantic
 */


/* dice::ref2::rend::RenderView::setFieldOfView(float) */

void dice::ref2::rend::RenderView::setFieldOfView(float param_1)

{
  float fVar1;
  int iVar2;
  double dVar3;
  double extraout_f1;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  iVar2 = FUN_007a44cc((double)param_1);
  if (DAT_009152bc != '\0') {
    m_startFov = (float)extraout_f1;
    DAT_009152bc = '\0';
  }
  dVar8 = extraout_f1;
  if ((double)*(float *)(iVar2 + 0x24) != extraout_f1) {
    dVar3 = 1000.0;
    dVar5 = (double)(float)(extraout_f1 * 0.5);
    if ((dVar5 <= 1000.0) && (dVar3 = dVar5, dVar5 < -1000.0)) {
      dVar3 = -1000.0;
    }
    dVar3 = (double)_cos(dVar3);
    dVar4 = (double)(float)dVar3;
    dVar3 = 1000.0;
    if ((dVar5 <= 1000.0) && (dVar3 = dVar5, dVar5 < -1000.0)) {
      dVar3 = -1000.0;
    }
    dVar3 = (double)_sin(dVar3);
    dVar6 = (double)(float)dVar3;
    dVar5 = (double)(m_startFov * 0.5);
    dVar3 = 1000.0;
    if ((dVar5 <= 1000.0) && (dVar3 = dVar5, dVar5 < -1000.0)) {
      dVar3 = -1000.0;
    }
    dVar3 = (double)_cos(dVar3);
    dVar7 = (double)(float)dVar3;
    dVar5 = (double)(m_startFov * 0.5);
    dVar3 = 1000.0;
    if ((dVar5 <= 1000.0) && (dVar3 = dVar5, dVar5 < -1000.0)) {
      dVar3 = -1000.0;
    }
    dVar3 = (double)_sin(dVar3);
    fVar1 = (float)(dVar4 / dVar6) / (float)(dVar7 / (double)(float)dVar3);
    *(float *)(iVar2 + 0x1c) = fVar1;
    if (fVar1 == 0.0) {
      *(float *)(iVar2 + 0x20) = 0.0;
    }
    else {
      *(float *)(iVar2 + 0x20) = 1.0 / fVar1;
    }
  }
  *(float *)(iVar2 + 0x24) = (float)dVar8;
  *(undefined1 *)(iVar2 + 0x311) = 1;
  *(undefined1 *)(iVar2 + 0x312) = 1;
  FUN_007a4518();
  return;
}


