/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::validateMaps
 * Entry: 0070d67c
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::validateMaps() const */

void dice::bf::ai::AIConsole::validateMaps(void)

{
  string asStack_10 [16];
  
  if (IAIPathfindingSetup::instance != (int *)0x0) {
    (**(code **)(*IAIPathfindingSetup::instance + 0x84))(asStack_10);
    std::string::~string(asStack_10);
  }
  return;
}


