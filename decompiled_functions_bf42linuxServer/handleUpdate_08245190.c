// Original: handleUpdate
// Cleaned: handleUpdate
// Address: 0x08245190


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::Engine::handleUpdate(float, unsigned int) */

void dice::ref2::world::Engine::handleUpdate(float param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  code *pcVar5;
  int *piVar6;
  uint uVar7;
  undefined2 extraout_var;
  undefined4 uVar8;
  undefined1 *puVar9;
  RotationalBundleTemplate *pRVar10;
  ushort uVar11;
  float local_160;
  undefined1 local_15c [16];
  undefined1 local_14c [16];
  int local_13c [4];
  undefined1 local_12c [16];
  undefined1 local_11c [224];
  float local_3c [4];
  float local_2c [2];
  float local_24;
  
  piVar6 = (int *)(**(code **)(**(int **)((int)param_1 + 0x4c) + 8))(*(int **)((int)param_1 + 0x4c))
  ;
  pRVar10 = (RotationalBundleTemplate *)((uint)(piVar6 + -0x6c) & (piVar6 == (int *)0x0) - 1);
  local_160 = 0.0;
  uVar7 = (**(code **)(*(int *)pRVar10 + 0xa0))(pRVar10);
  if ((uVar7 & 0x10) != 0) {
    *(undefined4 *)((int)param_1 + 0x124) = 0x3f800000;
  }
  if (*(int *)((int)param_1 + 0x50) == 0) {
    return;
  }
  fVar1 = *(float *)(pRVar10 + 0x174);
  if ((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) != 0x40) {
    RotationalBundle::calculateAndClipAngle((RotationalBundle *)param_1,pRVar10,0,(float)param_2);
  }
  fVar1 = *(float *)(pRVar10 + 0x178);
  if ((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) != 0x40) {
    RotationalBundle::calculateAndClipAngle((RotationalBundle *)param_1,pRVar10,1,(float)param_2);
  }
  fVar1 = *(float *)(pRVar10 + 0x17c);
  if ((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) != 0x40) {
    RotationalBundle::calculateAndClipAngle((RotationalBundle *)param_1,pRVar10,2,(float)param_2);
  }
  (**(code **)(*piVar6 + 0x14))(local_2c);
  fVar1 = *(float *)((int)param_1 + 0x10c);
  (**(code **)(*piVar6 + 0x14))(local_2c,piVar6);
  uVar11 = (ushort)(local_2c[0] < 0.0) << 8 | (ushort)NAN(local_2c[0]) << 10 |
           (ushort)(local_2c[0] == 0.0) << 0xe;
  uVar8 = CONCAT22(extraout_var,uVar11);
  puVar9 = &stack0xfffffe6c;
  if ((char)(uVar11 >> 8) == '\0') {
    uVar8 = (**(code **)(*piVar6 + 0x14))(local_3c,piVar6,uVar8);
    local_160 = *(float *)((int)param_1 + 0x104) / local_3c[0];
    puVar9 = &stack0xfffffe68;
  }
  iVar4 = *(int *)((int)param_1 + 0x60);
  if (iVar4 == 0) {
    *(undefined4 *)(puVar9 + -4) = uVar8;
    *(float **)(puVar9 + -8) = local_2c;
    *(undefined1 **)(puVar9 + -0xc) = &DAT_08663f96;
    *(float **)(puVar9 + -0x10) = local_3c;
    *(undefined4 *)(puVar9 + -0x14) = 0x8245524;
    std::string::string(*(string **)(puVar9 + -0x10),*(char **)(puVar9 + -0xc),
                        *(allocator **)(puVar9 + -8));
    *(undefined1 **)(puVar9 + -8) = local_14c;
    *(undefined1 **)(puVar9 + -0xc) = &DAT_08663f96;
    *(int **)(puVar9 + -0x10) = local_13c;
    *(undefined4 *)(puVar9 + -0x14) = 0x8245539;
    std::string::string(*(string **)(puVar9 + -0x10),*(char **)(puVar9 + -0xc),
                        *(allocator **)(puVar9 + -8));
    *(float **)(puVar9 + -0x10) = local_3c;
    *(undefined4 *)(puVar9 + -0x14) = 0;
    *(int **)(puVar9 + -0x18) = local_13c;
    *(undefined4 *)(puVar9 + -0x1c) = 4;
    *(undefined1 **)(puVar9 + -0x20) = local_12c;
    *(undefined4 *)(puVar9 + -0x24) = 0x8245553;
    Debug::Debug();
    *(char **)(puVar9 + -0xc) = "No physicsNodeComp!";
    *(undefined1 **)(puVar9 + -0x10) = local_11c;
    *(undefined4 *)(puVar9 + -0x14) = 0x8245567;
    std::operator<<(*(ostream **)(puVar9 + -0x10),*(char **)(puVar9 + -0xc));
    *(undefined1 **)(puVar9 + -0x10) = local_12c;
    *(undefined4 *)(puVar9 + -0x14) = 0x8245572;
    Debug::~Debug(*(Debug **)(puVar9 + -0x10));
    LOCK();
    piVar6 = (int *)(local_13c[0] + -4);
    iVar4 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      *(int *)(puVar9 + -4) = local_13c[0];
      *(int *)(puVar9 + -8) = local_13c[0];
      *(undefined1 **)(puVar9 + -0xc) = local_15c;
      *(int *)(puVar9 + -0x10) = local_13c[0] + -0xc;
      *(undefined4 *)(puVar9 + -0x14) = 0x82455b5;
      std::string::_Rep::_M_destroy(*(allocator **)(puVar9 + -0x10));
    }
    LOCK();
    piVar6 = (int *)((int)local_3c[0] + -4);
    iVar4 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (0 < iVar4) {
      return;
    }
    *(int *)(puVar9 + -4) = iVar4;
    *(int *)(puVar9 + -8) = iVar4;
    *(undefined1 **)(puVar9 + -0xc) = local_15c;
    *(int *)(puVar9 + -0x10) = (int)local_3c[0] + -0xc;
    *(undefined4 *)(puVar9 + -0x14) = 0x82455a7;
    std::string::_Rep::_M_destroy(*(allocator **)(puVar9 + -0x10));
    return;
  }
  if ((0.0 < *(float *)(iVar4 + 0xb8)) &&
     (fVar2 = *(float *)(iVar4 + 0xb8) - (float)param_2 / *(float *)(pRVar10 + 0x374),
     *(float *)(iVar4 + 0xb8) = fVar2, fVar2 < 0.0)) {
    *(undefined4 *)(iVar4 + 0xb8) = 0;
  }
  if ((float)_DAT_08683958 <= *(float *)((int)param_1 + 0x124)) {
    fVar2 = *(float *)(iVar4 + 0xa0);
LAB_08245300:
    if ((*(float *)((int)param_1 + 0x124) <= (float)_DAT_0866e4d8) || (0.0 <= fVar2)) {
      *(undefined1 *)(iVar4 + 0xb4) = 0;
      goto LAB_0824532f;
    }
  }
  else {
    fVar2 = *(float *)(iVar4 + 0xa0);
    if (fVar2 <= 0.0) goto LAB_08245300;
  }
  *(undefined1 *)(iVar4 + 0xb4) = 1;
LAB_0824532f:
  fVar3 = *(float *)(iVar4 + 0xa4);
  fVar1 = ((fVar1 / local_24 - fVar3) - fVar2 * _DAT_086648e8) * _DAT_08674ba8 + fVar2;
  if (*(char *)((int)param_1 + 0x142) == '\0') {
    *(undefined4 *)(iVar4 + 0xa0) = 0;
    fVar1 = 0.0;
  }
  if (_DAT_08679264 < fVar1) {
    fVar1 = _DAT_08679264;
  }
  if (fVar1 < _DAT_086648ec) {
    fVar1 = _DAT_086648ec;
  }
  if (0.0 < *(float *)(pRVar10 + 0x528)) {
    fVar2 = ABS(fVar1) * *(float *)(pRVar10 + 0x528) + *(float *)((int)param_1 + 0x144);
    *(float *)((int)param_1 + 0x144) = fVar2;
    fVar2 = fVar2 - *(float *)(pRVar10 + 0x52c);
    *(float *)((int)param_1 + 0x144) = fVar2;
    if (fVar2 < 1.0) {
      if (*(float *)((int)param_1 + 0x144) < 0.0) {
        *(undefined4 *)((int)param_1 + 0x144) = 0;
      }
    }
    else {
      *(undefined1 *)((int)param_1 + 0x142) = 0;
      *(undefined4 *)((int)param_1 + 0x144) = 0x3f800000;
      fVar1 = 0.0;
    }
    fVar3 = *(float *)(iVar4 + 0xa4);
  }
  *(float *)(iVar4 + 0xa0) = fVar1;
  *(float *)(iVar4 + 0xb0) = local_160;
  if (((*(float *)(pRVar10 + 0x36c) < fVar1) &&
      (fVar1 = *(float *)(iVar4 + 0xb8),
      (byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) == 0x40)) &&
     (*(int *)(iVar4 + 0xbc) < *(int *)(pRVar10 + 0x360))) {
    *(int *)(iVar4 + 0xbc) = *(int *)(iVar4 + 0xbc) + 1;
  }
  if ((*(float *)(iVar4 + 0xa0) < *(float *)(pRVar10 + 0x370)) && (1 < *(int *)(iVar4 + 0xbc))) {
    *(int *)(iVar4 + 0xbc) = *(int *)(iVar4 + 0xbc) + -1;
  }
  *(float *)(iVar4 + 0xa8) = fVar3;
  *(undefined4 *)(iVar4 + 0xa4) = 0;
  *(undefined4 *)(iVar4 + 0xac) = 0;
  iVar4 = *(int *)param_1;
  *(float *)(puVar9 + -0x10) = param_1;
  pcVar5 = *(code **)(iVar4 + 0xe0);
  *(undefined4 *)(puVar9 + -0x14) = 0x824548d;
  (*pcVar5)();
  return;
}

