// Original: getNVehicles
// Cleaned: getNVehicles
// Address: 0x08474A40


/* dice::bf::ai::AIConsole::getNVehicles() const */

undefined4 dice::bf::ai::AIConsole::getNVehicles(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (IAIPathfinding::instance != (int *)0x0) {
    uVar1 = (**(code **)(*IAIPathfinding::instance + 0x10))(IAIPathfinding::instance);
  }
  return uVar1;
}

