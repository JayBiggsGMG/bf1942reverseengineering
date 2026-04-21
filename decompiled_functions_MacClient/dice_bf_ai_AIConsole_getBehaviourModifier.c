/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::getBehaviourModifier
 * Entry: 0070da24
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::getBehaviourModifier(std::string) */

double __thiscall dice::bf::ai::AIConsole::getBehaviourModifier(AIConsole *this,string *param_2)

{
  int iVar1;
  double dVar2;
  string asStack_20 [32];
  
  iVar1 = (**(code **)(*IAISettings::instance + 0xc))();
  if (iVar1 == -1) {
    dVar2 = 0.0;
  }
  else if (*(AIConsole **)(this + 0x1c) == this + 0x14) {
    dVar2 = 0.0;
  }
  else {
    std::string::string(asStack_20,param_2);
    iVar1 = BotBehaviourManager::getBehaviourId(BotBehaviourManager::m_instance,asStack_20);
    std::string::~string(asStack_20);
    if (iVar1 == -1) {
      dVar2 = 0.0;
    }
    else {
      dVar2 = (double)*(float *)(*(int *)(*(int *)(this + 0x1c) + 0x18) + iVar1 * 4);
    }
  }
  return dVar2;
}


