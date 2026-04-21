// Original: getNAStarResources
// Cleaned: getNAStarResources
// Address: 0x08474A10


/* dice::bf::ai::AIConsole::getNAStarResources() const */

undefined4 dice::bf::ai::AIConsole::getNAStarResources(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (IAIPathfinding::instance != (int *)0x0) {
    uVar1 = (**(code **)(*IAIPathfinding::instance + 0x18))(IAIPathfinding::instance);
  }
  return uVar1;
}

