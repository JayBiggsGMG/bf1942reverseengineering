/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SkirmishMenu::continueStartSkirmish
 * Entry: 004ca5dc
 * Naming: semantic
 */


/* dice::bf::menu::SkirmishMenu::continueStartSkirmish() */

void __thiscall dice::bf::menu::SkirmishMenu::continueStartSkirmish(SkirmishMenu *this)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined1 uVar4;
  double dVar5;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  float local_a4;
  int local_a0;
  undefined4 local_9c;
  int local_98;
  undefined4 local_94;
  int local_90;
  int local_8c;
  undefined4 local_88;
  undefined4 local_84;
  int local_80;
  int local_7c;
  uint local_78;
  undefined4 local_74;
  undefined4 local_70;
  longlong local_68;
  longlong local_60;
  undefined4 local_58;
  uint uStack_54;
  undefined4 local_50;
  uint uStack_4c;
  
  if (*levelManager != 0) {
    SingleplayerMenu::convertSinglePlayerSettings
              (*(SingleplayerMenu **)(this + 8),0,&local_b0,&local_ac,&local_a8,&local_a4);
    local_90 = *(int *)(*(int *)(this + 8) + 0x10);
    uVar1 = local_b0;
    if (local_90 == 1) {
      uVar1 = local_ac;
      local_ac = local_b0;
    }
    local_88 = *(undefined4 *)(*(int *)(this + 8) + 0x10);
    local_8c = local_90;
    local_84 = local_88;
    Setup::startSinglePlayerGame((double)local_a4,setup,local_88,1,local_ac,uVar1,local_a8);
    piVar3 = (int *)(**(code **)(*game + 8))(game,0x1d4c1);
    if (piVar3 != (int *)0x0) {
      iVar2 = *(int *)(menuManager + 0x1c);
      local_80 = iVar2;
      local_7c = iVar2;
      dVar5 = (double)(**(code **)(*piVar3 + 0xac))(piVar3);
      local_a0 = (int)(dVar5 * 100.0);
      local_68 = (longlong)local_a0;
      *(int *)(iVar2 + 0x58) = local_a0;
      local_9c = (**(code **)(*piVar3 + 0x11c))(piVar3);
      *(undefined4 *)(iVar2 + 0x28) = local_9c;
      dVar5 = (double)(**(code **)(*piVar3 + 0x134))(piVar3);
      local_98 = (int)(dVar5 * 100.0);
      local_60 = (longlong)local_98;
      *(int *)(iVar2 + 0x54) = local_98;
      local_94 = (**(code **)(*game + 0x118))();
      *(undefined4 *)(iVar2 + 0x38) = local_94;
      local_74 = *(undefined4 *)(hudManager + 0x34);
      local_78 = *(uint *)(iVar2 + 0x54);
      local_70 = local_74;
      uVar4 = (**(code **)(*piVar3 + 0x204))(piVar3);
      uStack_54 = local_78 ^ 0x80000000;
      uStack_4c = *(uint *)(this + 0x40) ^ 0x80000000;
      local_58 = 0x43300000;
      local_50 = 0x43300000;
      BriefingMenu::setWelcomeInfo
                ((double)(float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0),
                 (double)(float)((double)CONCAT44(0x43300000,uStack_4c) - 4503601774854144.0),
                 local_70,0x7ea5f4,0x43300000,uVar4);
    }
    Setup::toggleGamePause(setup,0);
    BriefingMenu::activateInfoMenu(*(BriefingMenu **)(hudManager + 0x34));
    setup[200] = (Setup)0x0;
  }
  return;
}


