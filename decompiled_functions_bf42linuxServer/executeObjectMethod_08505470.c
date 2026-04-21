// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08505470


/* dice::bf::ai::(anonymous namespace)::ConsoleClass478::executeObjectMethod() */

ConsoleClass478 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass478::executeObjectMethod(ConsoleClass478 *this)

{
  ConsoleClass478 *pCVar1;
  AILandingZone *pAVar2;
  undefined4 uVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass478)0x1;
    pAVar2 = (AILandingZone *)AILandingZoneManager::getActiveZone(AILandingZoneManager::m_instance);
    uVar3 = AILandingZone::getBeachDirection(pAVar2);
    *(undefined4 *)(this + 0xa4) = uVar3;
    pCVar1 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar3 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass478)0x0;
      pAVar2 = (AILandingZone *)
               AILandingZoneManager::getActiveZone(AILandingZoneManager::m_instance);
      AILandingZone::setBeachDirection(pAVar2,uVar3);
    }
    pCVar1 = (ConsoleClass478 *)0x0;
  }
  return pCVar1;
}

