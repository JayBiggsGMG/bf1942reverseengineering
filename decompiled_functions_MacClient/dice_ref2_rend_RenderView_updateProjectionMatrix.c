/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::RenderView::updateProjectionMatrix
 * Entry: 0024b3b0
 * Naming: semantic
 */


/* dice::ref2::rend::RenderView::updateProjectionMatrix() const */

void dice::ref2::rend::RenderView::updateProjectionMatrix(void)

{
  float fVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  BaseMatrix4<float> aBStack_70 [112];
  
  iVar2 = FUN_007a44cc();
  if (*(char *)(iVar2 + 0x311) != '\0') {
    if (*(int *)(iVar2 + 0x18) == 1) {
      _D3DXMatrixOrthoLH((double)*(float *)(iVar2 + 0x34),(double)*(float *)(iVar2 + 0x38),
                         (double)*(float *)(iVar2 + 0x28),
                         (double)(float)((double)*(float *)(iVar2 + 0x28) +
                                        (double)*(float *)(iVar2 + 0x2c)),iVar2 + 0xbc);
    }
    else {
      dVar6 = (double)*(float *)(iVar2 + 0x24);
      dVar3 = 1000.0;
      dVar4 = (double)(float)(dVar6 * 0.5);
      dVar7 = (double)(*(float *)(iVar2 + 0x28) + *(float *)(iVar2 + 0x2c));
      if ((dVar4 <= 1000.0) && (dVar3 = dVar4, dVar4 < -1000.0)) {
        dVar3 = -1000.0;
      }
      dVar3 = (double)_cos(dVar3);
      dVar5 = (double)(float)dVar3;
      dVar3 = 1000.0;
      if ((dVar4 <= 1000.0) && (dVar3 = dVar4, dVar4 < -1000.0)) {
        dVar3 = -1000.0;
      }
      dVar4 = (double)_sin(dVar3);
      dVar3 = 1000.0;
      dVar6 = (double)(float)(dVar6 * 0.5);
      dVar4 = (double)(*(float *)(iVar2 + 0x30) * (float)(dVar5 / (double)(float)dVar4));
      if ((dVar6 <= 1000.0) && (dVar3 = dVar6, dVar6 < -1000.0)) {
        dVar3 = -1000.0;
      }
      dVar3 = (double)_cos(dVar3);
      dVar5 = (double)(float)dVar3;
      dVar3 = 1000.0;
      if ((dVar6 <= 1000.0) && (dVar3 = dVar6, dVar6 < -1000.0)) {
        dVar3 = -1000.0;
      }
      dVar3 = (double)_sin(dVar3);
      fVar1 = (float)(dVar7 / (double)*(float *)(iVar2 + 0x2c));
      *(float *)(iVar2 + 0xc0) = 0.0;
      *(float *)(iVar2 + 0xc4) = 0.0;
      *(float *)(iVar2 + 200) = 0.0;
      *(float *)(iVar2 + 0xcc) = 0.0;
      *(float *)(iVar2 + 0xd4) = 0.0;
      *(float *)(iVar2 + 0xd8) = 0.0;
      *(float *)(iVar2 + 0xdc) = 0.0;
      *(float *)(iVar2 + 0xe0) = 0.0;
      *(float *)(iVar2 + 0xec) = 0.0;
      *(float *)(iVar2 + 0xf0) = 0.0;
      *(float *)(iVar2 + 0xbc) = (float)dVar4;
      *(float *)(iVar2 + 0xd0) = (float)(dVar5 / (double)(float)dVar3);
      *(float *)(iVar2 + 0xe4) = fVar1;
      *(float *)(iVar2 + 0xe8) = 1.0;
      *(float *)(iVar2 + 0xf4) = -fVar1 * *(float *)(iVar2 + 0x28);
      *(float *)(iVar2 + 0xf8) = 0.0;
    }
    *(undefined8 *)(iVar2 + 0xfc) = *(undefined8 *)(iVar2 + 0xbc);
    *(undefined8 *)(iVar2 + 0x104) = *(undefined8 *)(iVar2 + 0xc4);
    *(undefined8 *)(iVar2 + 0x10c) = *(undefined8 *)(iVar2 + 0xcc);
    *(undefined8 *)(iVar2 + 0x114) = *(undefined8 *)(iVar2 + 0xd4);
    *(undefined8 *)(iVar2 + 0x11c) = *(undefined8 *)(iVar2 + 0xdc);
    *(undefined8 *)(iVar2 + 0x124) = *(undefined8 *)(iVar2 + 0xe4);
    *(undefined8 *)(iVar2 + 300) = *(undefined8 *)(iVar2 + 0xec);
    *(undefined8 *)(iVar2 + 0x134) = *(undefined8 *)(iVar2 + 0xf4);
    BaseMatrix4<float>::BaseMatrix4(aBStack_70,(BaseMatrix4 *)(iVar2 + 0xfc));
    BaseMatrix4<float>::setTranspose((BaseMatrix4<float> *)(iVar2 + 0xfc),(BaseMatrix4 *)aBStack_70)
    ;
    *(undefined1 *)(iVar2 + 0x311) = 0;
  }
  FUN_007a4518();
  return;
}


