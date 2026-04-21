/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::createAllSearchTypes
 * Entry: 0070d628
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::createAllSearchTypes() */

void dice::bf::ai::AIConsole::createAllSearchTypes(void)

{
  string asStack_10 [16];
  
  if (IAIPathfindingSetup::instance != (int *)0x0) {
    (**(code **)(*IAIPathfindingSetup::instance + 0x80))(asStack_10);
    std::string::~string(asStack_10);
  }
  return;
}


