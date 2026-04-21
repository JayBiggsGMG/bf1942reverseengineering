/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::getActiveBehaviourModifiers
 * Entry: 0070d978
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::getActiveBehaviourModifiers() */

void dice::bf::ai::AIConsole::getActiveBehaviourModifiers(void)

{
  string *in_r3;
  int iVar1;
  int in_r4;
  
  iVar1 = (**(code **)(*IAISettings::instance + 0xc))();
  if (iVar1 == -1) {
    std::string::string(in_r3,"");
  }
  else if (*(int *)(in_r4 + 0x1c) == in_r4 + 0x14) {
    std::string::string(in_r3,"");
  }
  else {
    std::string::string(in_r3,(string *)(*(int *)(in_r4 + 0x1c) + 0xc));
  }
  return;
}


