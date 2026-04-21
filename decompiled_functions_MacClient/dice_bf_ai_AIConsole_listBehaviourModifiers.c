/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::listBehaviourModifiers
 * Entry: 0070dbcc
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::listBehaviourModifiers() */

void dice::bf::ai::AIConsole::listBehaviourModifiers(void)

{
  string *in_r3;
  int iVar1;
  int iVar2;
  AIConsole *in_r4;
  ulonglong uVar3;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  string asStack_144 [12];
  string asStack_138 [16];
  char acStack_128 [296];
  
  iVar1 = (**(code **)(*IAISettings::instance + 0xc))();
  if (iVar1 == -1) {
    std::string::string(in_r3,"");
  }
  else if (*(AIConsole **)(in_r4 + 0x1c) == in_r4 + 0x14) {
    std::string::string(in_r3,"");
  }
  else {
    local_150 = 0;
    local_14c = 0;
    local_148 = 0;
    for (iVar1 = 0; iVar2 = (**(code **)(*IAISettings::instance + 0xc))(), iVar1 < iVar2;
        iVar1 = iVar1 + 1) {
      BotBehaviourManager::getBehaviourName((int)asStack_144);
      std::string::append((string *)&local_150);
      std::string::~string(asStack_144);
      std::string::append((string *)&local_150," = ");
      BotBehaviourManager::getBehaviourName((int)asStack_138);
      uVar3 = getBehaviourModifier(in_r4,asStack_138);
      _sprintf(acStack_128,"%f\n",uVar3 >> 0x20,uVar3 & 0xffffffff);
      std::string::~string(asStack_138);
      std::string::append((string *)&local_150,acStack_128);
    }
    std::string::string(in_r3,(string *)&local_150);
    std::string::~string((string *)&local_150);
  }
  return;
}


