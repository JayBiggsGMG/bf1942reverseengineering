/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMoralAdmin::moralUpdate
 * Entry: 00706b28
 * Naming: semantic
 */


/* dice::bf::ai::BotMoralAdmin::moralUpdate(dice::bf::ai::BotMain*) */

void __thiscall dice::bf::ai::BotMoralAdmin::moralUpdate(BotMoralAdmin *this,BotMain *param_1)

{
  bool bVar1;
  float *pfVar2;
  ulonglong uVar3;
  ushort uVar5;
  float *pfVar4;
  undefined1 uVar6;
  short sVar7;
  int iVar8;
  ushort unaff_r31;
  double dVar9;
  
  bVar1 = false;
  dVar9 = (double)BotMain::getPresentMoral(param_1);
  pfVar4 = *(float **)(this + 8);
  if ((double)*pfVar4 <= dVar9) {
    uVar5 = *(ushort *)this;
    uVar3 = (ulonglong)uVar5;
    sVar7 = 1;
    pfVar2 = pfVar4;
    if (1 < uVar5 + 1) {
      do {
        pfVar2 = pfVar2 + 1;
        if (dVar9 < (double)*pfVar2) {
          unaff_r31 = sVar7 - 1;
          bVar1 = true;
          break;
        }
        sVar7 = sVar7 + 1;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
    if (!bVar1) {
      BotMain::setMoral(param_1,pfVar4[uVar5]);
    }
  }
  else {
    unaff_r31 = 0;
  }
  uVar5 = BotMain::getMode(param_1);
  if (unaff_r31 != (uVar5 & 0xff)) {
    iVar8 = (uint)unaff_r31 * 4;
    BotMoral::setMode(*(BotMoral **)(*(int *)(this + 4) + iVar8));
    pfVar4 = (float *)BotMoral::getMode(*(BotMoral **)(*(int *)(this + 4) + iVar8));
    BotMain::setCurrentMoralMods(param_1,pfVar4);
    uVar6 = BotMoral::isTakingOrders(*(BotMoral **)(*(int *)(this + 4) + iVar8));
    BotMain::setTakingOrders(param_1,uVar6);
    BotMain::calculateMods(param_1);
    BotMain::setMode(param_1,(uchar)unaff_r31);
  }
  return;
}


