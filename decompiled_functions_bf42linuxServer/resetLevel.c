// Original: resetLevel
// Cleaned: resetLevel
// Address: 0x0847FF00


/* dice::bf::ai::AIMain::resetLevel() */

char __thiscall dice::bf::ai::AIMain::resetLevel(AIMain *this)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  piVar3 = (int *)AIStrategicObjectManager::getInstance();
  cVar1 = (**(code **)(*piVar3 + 0xc))(piVar3);
  for (iVar5 = 1; iVar4 = (**(code **)(*IAISettings::instance + 0x3c))(IAISettings::instance),
      iVar5 < iVar4 + 1; iVar5 = iVar5 + 1) {
    if (*(SAI **)(this + iVar5 * 4 + 0x98) != (SAI *)0x0) {
      bVar6 = cVar1 != '\0';
      cVar1 = '\0';
      if ((bVar6) && (cVar2 = SAI::reset(*(SAI **)(this + iVar5 * 4 + 0x98)), cVar2 != '\0')) {
        cVar1 = '\x01';
      }
    }
  }
  (**(code **)(**(int **)(this + 0xb4) + 0x24))(*(int **)(this + 0xb4));
  return cVar1;
}

