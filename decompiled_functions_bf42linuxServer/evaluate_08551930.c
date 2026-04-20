// Original: evaluate
// Cleaned: evaluate
// Address: 0x08551930


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BAPCConBombPrecision3d::evaluate(dice::bf::ai::Bot*) */

bool __thiscall
dice::bf::ai::BAPCConBombPrecision3d::evaluate(BAPCConBombPrecision3d *this,Bot *param_1)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined2 extraout_var;
  undefined4 uVar7;
  bool bVar8;
  ushort uVar9;
  longdouble lVar10;
  undefined4 local_164;
  float local_160 [5];
  float local_14c;
  float local_148;
  float local_144;
  float local_13c;
  float local_138;
  float local_134;
  float local_12c;
  float local_128;
  float local_124;
  float local_11c;
  float local_118;
  float local_114;
  float local_10c;
  float local_108;
  float local_104;
  float local_fc;
  float local_f8;
  float local_f4;
  
  cVar4 = (**(code **)(**(int **)(this + 0xc) + 0x2c))(*(int **)(this + 0xc));
  piVar3 = informationManager;
  if (cVar4 == '\0') {
    return false;
  }
  uVar5 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  if (((uVar5 & 0xffff) == 0) ||
     (iVar6 = *piVar3 + (uVar5 & 0xffff) * 8, (uint)*(ushort *)(iVar6 + -2) != uVar5 >> 0x10)) {
    iVar6 = 0;
  }
  else {
    iVar6 = *(int *)(iVar6 + -8);
  }
  if (iVar6 == 0) {
    return false;
  }
  (**(code **)(**(int **)(this + 0xc) + 0x38))(*(undefined4 *)(this + 0xc),local_160,iVar6,iVar6);
  local_160[1] = 0.0;
  local_160[2] = 0.0;
  local_160[3] = 0.0;
  (**(code **)(**(int **)(this + 0xc) + 0x30))(*(undefined4 *)(this + 0xc),local_160 + 1);
  (**(code **)(**(int **)(this + 0xc) + 0x28))(*(int **)(this + 0xc));
  local_14c = 0.0;
  local_148 = 0.0;
  local_144 = 0.0;
  (**(code **)(**(int **)(this + 0xc) + 0x34))(*(undefined4 *)(this + 0xc),&local_14c);
  local_13c = 0.0;
  local_138 = 0.0;
  local_134 = 0.0;
  lVar10 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
  (**(code **)(**(int **)(this + 0xc) + 0x3c))
            (*(undefined4 *)(this + 0xc),&local_13c,(float)((longdouble)local_160[0] - lVar10));
  local_12c = local_14c - local_13c;
  local_128 = local_148 - local_138;
  local_124 = local_144 - local_134;
  fVar2 = local_124 * local_124 + local_12c * local_12c + local_128 * local_128;
  local_11c = local_12c;
  local_118 = local_128;
  local_114 = local_124;
  if (this[0x18] == (BAPCConBombPrecision3d)0x0) {
    fVar1 = *(float *)(this + 8);
    uVar7 = CONCAT22(extraout_var,
                     (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                     (ushort)(fVar1 == fVar2) << 0xe);
    if (fVar1 < fVar2) goto LAB_08551b10;
    lVar10 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
    BotMain::setHadPrecisionTimeStamp((BotMain *)param_1,(float)lVar10);
LAB_08551cf9:
    bVar8 = true;
  }
  else {
    fVar1 = *(float *)(this + 0x10);
    if ((fVar1 < _DAT_08674ba4) || (fVar1 < fVar2)) {
      fVar2 = *(float *)(this + 8);
      uVar7 = CONCAT22(extraout_var,
                       (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                       (ushort)(fVar2 == fVar1) << 0xe);
      if (fVar2 >= fVar1) {
        fVar1 = *(float *)(this + 0x14);
        uVar9 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                (ushort)(fVar1 == fVar2) << 0xe;
        uVar7 = CONCAT22(extraout_var,uVar9);
        if ((char)(uVar9 >> 8) == '\0') {
          lVar10 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
          BotMain::setHadPrecisionTimeStamp((BotMain *)param_1,(float)lVar10);
          *(undefined4 *)(this + 0x10) = 0x7f7fffff;
          goto LAB_08551cf9;
        }
      }
    }
    else {
      fVar1 = *(float *)(this + 8);
      *(float *)(this + 0x10) = fVar2;
      uVar7 = CONCAT22(extraout_var,
                       (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                       (ushort)(fVar1 == fVar2) << 0xe);
      if (fVar1 >= fVar2) {
        lVar10 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
        uVar7 = BotMain::setHadPrecisionTimeStamp((BotMain *)param_1,(float)lVar10);
      }
    }
LAB_08551b10:
    local_12c = 0.0;
    local_128 = 0.0;
    local_124 = 0.0;
    (**(code **)(**(int **)(this + 0xc) + 0x40))
              (*(undefined4 *)(this + 0xc),&local_12c,&local_164,uVar7);
    iVar6 = (**(code **)(**(int **)(this + 0xc) + 0x28))(*(int **)(this + 0xc));
    local_11c = *(float *)(iVar6 + 0x30);
    local_118 = *(float *)(iVar6 + 0x34);
    local_114 = *(float *)(iVar6 + 0x38);
    (**(code **)(*IAIDebugRenderer::instance + 8))
              (IAIDebugRenderer::instance,&local_11c,&local_12c,0xff00,0x3d4ccccd);
    local_11c = 0.0;
    local_118 = 0.0;
    local_114 = 0.0;
    (**(code **)(**(int **)(this + 0xc) + 0x44))(*(undefined4 *)(this + 0xc),local_164,&local_11c);
    local_10c = local_11c - local_12c;
    local_108 = local_118 - local_128;
    local_104 = local_114 - local_124;
    fVar2 = local_104 * local_104 + local_10c * local_10c + local_108 * local_108;
    local_fc = local_10c;
    local_f8 = local_108;
    local_f4 = local_104;
    if (this[0x18] == (BAPCConBombPrecision3d)0x0) {
      if (*(float *)(this + 8) < fVar2) {
        return (bool)0;
      }
      lVar10 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
      BotMain::setHadPrecisionTimeStamp((BotMain *)param_1,(float)lVar10);
      return (bool)1;
    }
    fVar1 = *(float *)(this + 0x14);
    if ((fVar1 <= _DAT_08674ba4) || (fVar1 < fVar2)) {
      if (fVar1 <= *(float *)(this + 8)) {
        lVar10 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
        BotMain::setHadPrecisionTimeStamp((BotMain *)param_1,(float)lVar10);
        *(undefined4 *)(this + 0x14) = 0x7f7fffff;
        goto LAB_08551cf9;
      }
    }
    else {
      *(float *)(this + 0x14) = fVar2;
      if (fVar2 <= *(float *)(this + 8)) {
        lVar10 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
        BotMain::setHadPrecisionTimeStamp((BotMain *)param_1,(float)lVar10);
      }
    }
    bVar8 = false;
  }
  return bVar8;
}

