/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::createAllMaps
 * Entry: 0070d580
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::createAllMaps() */

void dice::bf::ai::AIConsole::createAllMaps(void)

{
  string asStack_10 [16];
  
  if (IAIPathfindingSetup::instance != (int *)0x0) {
    (**(code **)(*IAIPathfindingSetup::instance + 0x78))(asStack_10);
    std::string::~string(asStack_10);
  }
  return;
}


