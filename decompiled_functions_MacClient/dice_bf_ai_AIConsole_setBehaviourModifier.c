/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::setBehaviourModifier
 * Entry: 0070db04
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::setBehaviourModifier(std::string, float) */

void __thiscall
dice::bf::ai::AIConsole::setBehaviourModifier(double param_1,AIConsole *this,string *param_3)

{
  int iVar1;
  string asStack_30 [48];
  
  iVar1 = (**(code **)(*IAISettings::instance + 0xc))();
  if ((iVar1 != -1) && (*(AIConsole **)(this + 0x1c) != this + 0x14)) {
    std::string::string(asStack_30,param_3);
    iVar1 = BotBehaviourManager::getBehaviourId(BotBehaviourManager::m_instance,asStack_30);
    std::string::~string(asStack_30);
    if (iVar1 != -1) {
      *(float *)(*(int *)(*(int *)(this + 0x1c) + 0x18) + iVar1 * 4) = (float)param_1;
    }
  }
  return;
}


