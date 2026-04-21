// Original: moralUpdate
// Cleaned: moralUpdate
// Address: 0x0853B160


/* dice::bf::ai::BotMoralAdmin::moralUpdate(dice::bf::ai::BotMain*) */

void __thiscall dice::bf::ai::BotMoralAdmin::moralUpdate(BotMoralAdmin *this,BotMain *param_1)

{
  bool bVar1;
  uint uVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  longdouble lVar6;
  ushort local_12;
  
  bVar1 = false;
  lVar6 = (longdouble)BotMain::getPresentMoral(param_1);
  pfVar3 = *(float **)(this + 8);
  if ((longdouble)*pfVar3 <= lVar6) {
    iVar4 = 1;
    uVar2 = *(ushort *)this + 1;
    if (1 < uVar2) {
      do {
        if (lVar6 < (longdouble)pfVar3[iVar4]) {
          local_12 = (short)iVar4 - 1;
          bVar1 = true;
          break;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)uVar2);
    }
    if (!bVar1) {
      BotMain::setMoral(param_1,pfVar3[*(ushort *)this]);
    }
  }
  else {
    local_12 = 0;
  }
  uVar5 = (uint)local_12;
  uVar2 = BotMain::getMode(param_1);
  if (uVar5 == (uVar2 & 0xff)) {
    return;
  }
  BotMoral::setMode(*(BotMoral **)(*(int *)(this + 4) + uVar5 * 4));
  pfVar3 = (float *)BotMoral::getMode(*(BotMoral **)(*(int *)(this + 4) + uVar5 * 4));
  BotMain::setCurrentMoralMods(param_1,pfVar3);
  bVar1 = (bool)BotMoral::isTakingOrders(*(BotMoral **)(*(int *)(this + 4) + uVar5 * 4));
  BotMain::setTakingOrders(param_1,bVar1);
  BotMain::calculateMods(param_1);
  BotMain::setMode(param_1,(uchar)local_12);
  return;
}

