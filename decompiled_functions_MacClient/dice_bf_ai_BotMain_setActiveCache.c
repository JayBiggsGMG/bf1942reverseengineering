/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::setActiveCache
 * Entry: 00701408
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::setActiveCache(dice::bf::ai::PathCache) */

void __thiscall dice::bf::ai::BotMain::setActiveCache(BotMain *this,int param_2)

{
  if ((param_2 != *(int *)(this + 0x180)) && (*(int *)(this + 0x1c4) != -1)) {
    (**(code **)(*IAIPathfinding::instance + 0x60))(IAIPathfinding::instance,this + 0x1c4);
    *(undefined4 *)(this + 0x1c4) = 0xffffffff;
  }
  if (param_2 == 1) {
    *(undefined4 *)(this + 0x184) = *(undefined4 *)(this + 0x18c);
  }
  else if (param_2 < 1) {
    if (-1 < param_2) {
      *(undefined4 *)(this + 0x184) = *(undefined4 *)(this + 0x188);
    }
  }
  else if (param_2 == 4) {
    if (*(int *)(this + 0x180) != 4) {
      *(int *)(this + 0x198) = *(int *)(this + 0x180);
      *(undefined4 *)(this + 0x19c) = *(undefined4 *)(this + 0x184);
    }
    *(undefined4 *)(this + 0x184) = *(undefined4 *)(this + 0x194);
  }
  else if (param_2 < 4) {
    *(undefined4 *)(this + 0x184) = *(undefined4 *)(this + 400);
  }
  *(int *)(this + 0x180) = param_2;
  return;
}


