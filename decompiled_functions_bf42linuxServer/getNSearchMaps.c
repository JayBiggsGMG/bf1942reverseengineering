// Original: getNSearchMaps
// Cleaned: getNSearchMaps
// Address: 0x084749B0


/* dice::bf::ai::AIConsole::getNSearchMaps() const */

undefined4 dice::bf::ai::AIConsole::getNSearchMaps(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (IAIPathfinding::instance != (int *)0x0) {
    uVar1 = (**(code **)(*IAIPathfinding::instance + 8))(IAIPathfinding::instance);
  }
  return uVar1;
}

