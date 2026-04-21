// Original: setNAStarResources
// Cleaned: setNAStarResources
// Address: 0x08474980


/* dice::bf::ai::AIConsole::setNAStarResources(unsigned int) */

void __regparm1 dice::bf::ai::AIConsole::setNAStarResources(uint param_1)

{
  if (IAIPathfindingSetup::instance != (int *)0x0) {
    (**(code **)(*IAIPathfindingSetup::instance + 0x14))(IAIPathfindingSetup::instance);
  }
  return;
}

