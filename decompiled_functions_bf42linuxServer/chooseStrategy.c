// Original: chooseStrategy
// Cleaned: chooseStrategy
// Address: 0x08638D40


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::SAI::chooseStrategy() */

void __thiscall dice::bf::ai::SAI::chooseStrategy(SAI *this)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  bool bVar5;
  StrategyManager *pSVar6;
  Strategy *this_00;
  float *pfVar7;
  float *pfVar8;
  uint uVar9;
  longdouble lVar10;
  float fVar11;
  int iVar12;
  float local_164;
  float *local_160 [84];
  
  bVar5 = false;
  local_164 = 0.0;
  local_160[0] = (float *)0x0;
  pSVar6 = (StrategyManager *)StrategyManager::getInstance();
  StrategyManager::isDebugEnabled(pSVar6);
  iVar12 = *(int *)(this + 0x1dc);
  pSVar6 = (StrategyManager *)StrategyManager::getInstance();
  this_00 = (Strategy *)StrategyManager::getForcedStrategy(pSVar6,iVar12);
  if (this_00 == (Strategy *)0x0) {
    local_160[0] = *(float **)(this + 0xf4);
    pfVar8 = *(float **)(this + 0xf8);
    if (local_160[0] != pfVar8) {
      do {
        pfVar8 = local_160[0];
        iVar12 = *(int *)(this + 4);
        lVar10 = (longdouble)
                 Strategy::calculatePrerequisite
                           ((Strategy *)local_160[0][4],
                            *(float **)(iVar12 + 0x2c + *(int *)(iVar12 + 0x40) * 4),
                            *(float **)(iVar12 + 0x34 + *(int *)(iVar12 + 0x40) * 4),
                            *(Strategy **)(*(int *)(this + 0x100) + 0x10),*(int *)(this + 0x1dc));
        pfVar8[1] = (float)lVar10;
        if (local_160[0][1] < 0.0) {
          local_160[0][1] = 0.0;
        }
        fVar2 = local_160[0][1];
        if ((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
                  (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) == 0x40) {
          fVar3 = *local_160[0];
          fVar2 = 0.0;
          if ((byte)(fVar3 < 0.0 | (byte)((ushort)((ushort)NAN(fVar3) << 10) >> 8) |
                    (byte)((ushort)((ushort)(fVar3 == 0.0) << 0xe) >> 8)) == 0x40) {
            fVar2 = 1.0;
          }
        }
        else {
          fVar2 = *local_160[0] / local_160[0][1];
        }
        if ((fVar2 <= (float)_DAT_086ba0d0) || ((float)_DAT_086ba0d8 <= fVar2)) {
          bVar5 = true;
        }
        local_160[0] = local_160[0] + 5;
        pfVar8 = *(float **)(this + 0xf8);
      } while (local_160[0] != pfVar8);
    }
    fVar2 = _DAT_086648e8;
    if (!bVar5) {
      fVar3 = *(float *)(*(int *)(*(int *)(this + 0x100) + 0x10) + 0x20);
      fVar11 = powf(_DAT_086648e8,(float)*(int *)(*(int *)(this + 0x100) + 0xc));
      fVar2 = (fVar2 - fVar11) + (fVar2 - fVar11) + _DAT_0866ebd4;
      lVar10 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
      iVar12 = *(int *)(this + 0x100);
      if (lVar10 - (longdouble)*(float *)(iVar12 + 8) < (longdouble)(fVar2 * fVar3)) {
        return;
      }
      *(int *)(iVar12 + 0xc) = *(int *)(iVar12 + 0xc) + 1;
      pfVar8 = *(float **)(this + 0xf8);
    }
    pfVar7 = *(float **)(this + 0xf4);
    if (pfVar7 != pfVar8) {
      do {
        *pfVar7 = pfVar7[1];
        fVar2 = pfVar7[1];
        if (fVar2 <= 0.0) {
          fVar2 = 0.0;
        }
        local_164 = fVar2 + local_164;
        pfVar7 = pfVar7 + 5;
      } while (pfVar7 != *(float **)(this + 0xf8));
    }
    uVar9 = (ref2::Rand & 0xffff) * 0x5e30;
    uVar1 = ((int)uVar9 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
    uVar1 = ((int)uVar1 >> 0xf) + (uVar9 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
    uVar9 = uVar1 + 0x80000001;
    if ((int)uVar9 < 0) {
      uVar9 = uVar1;
    }
    uVar4 = (uVar9 & 0xffff) * 0x661f;
    uVar1 = ((int)uVar4 >> 0x10) + ((int)uVar9 >> 0x10) * 0x661f;
    uVar1 = ((int)uVar1 >> 0xf) + (uVar4 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
    ref2::Rand = uVar1 + 0x80000001;
    if ((int)ref2::Rand < 0) {
      ref2::Rand = uVar1;
    }
    local_164 = (float)(int)(((int)ref2::Rand >> 7 | 1U) + 1) * _DAT_08678f10 * local_164;
    for (local_160[0] = *(float **)(this + 0xf4); local_160[0] != *(float **)(this + 0xf8);
        local_160[0] = local_160[0] + 5) {
      fVar2 = *local_160[0];
      if (fVar2 <= 0.0) {
        fVar2 = 0.0;
      }
      local_164 = local_164 - fVar2;
      if (local_164 <= 0.0) break;
    }
    if (local_160[0] == *(float **)(this + 0xf8)) {
      local_160[0] = local_160[0] + -5;
    }
    changeStrategy(this,(__normal_iterator *)local_160);
  }
  else {
    iVar12 = *(int *)(this + 4);
    Strategy::calculatePrerequisite
              (this_00,*(float **)(iVar12 + 0x2c + *(int *)(iVar12 + 0x40) * 4),
               *(float **)(iVar12 + 0x34 + *(int *)(iVar12 + 0x40) * 4),
               *(Strategy **)(*(int *)(this + 0x100) + 0x10),*(int *)(this + 0x1dc));
    pfVar8 = *(float **)(this + 0xf8);
    for (local_160[0] = *(float **)(this + 0xf4); local_160[0] != pfVar8;
        local_160[0] = local_160[0] + 5) {
      if ((Strategy *)local_160[0][4] == this_00) {
        changeStrategy(this,(__normal_iterator *)local_160);
        pfVar8 = *(float **)(this + 0xf8);
      }
    }
  }
  return;
}

