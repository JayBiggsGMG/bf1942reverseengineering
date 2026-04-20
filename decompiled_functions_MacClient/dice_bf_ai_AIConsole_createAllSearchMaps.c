/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::createAllSearchMaps
 * Entry: 0070d5d4
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::createAllSearchMaps() */

void dice::bf::ai::AIConsole::createAllSearchMaps(void)

{
  string asStack_10 [16];
  
  if (IAIPathfindingSetup::instance != (int *)0x0) {
    (**(code **)(*IAIPathfindingSetup::instance + 0x7c))(asStack_10);
    std::string::~string(asStack_10);
  }
  return;
}


