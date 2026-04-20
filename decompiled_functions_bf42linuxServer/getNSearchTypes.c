// Original: getNSearchTypes
// Cleaned: getNSearchTypes
// Address: 0x084749E0


/* dice::bf::ai::AIConsole::getNSearchTypes() const */

undefined4 dice::bf::ai::AIConsole::getNSearchTypes(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (IAIPathfinding::instance != (int *)0x0) {
    uVar1 = (**(code **)(*IAIPathfinding::instance + 0xc))(IAIPathfinding::instance);
  }
  return uVar1;
}

