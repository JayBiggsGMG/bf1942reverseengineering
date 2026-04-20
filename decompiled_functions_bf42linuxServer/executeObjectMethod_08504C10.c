// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08504C10


/* dice::bf::ai::(anonymous namespace)::ConsoleClass476::executeObjectMethod() */

ConsoleClass476 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass476::executeObjectMethod(ConsoleClass476 *this)

{
  undefined4 uVar1;
  ConsoleClass476 *pCVar2;
  AILandingZone *pAVar3;
  undefined4 *puVar4;
  undefined4 local_14;
  undefined4 local_10;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass476)0x1;
    pAVar3 = (AILandingZone *)AILandingZoneManager::getActiveZone(AILandingZoneManager::m_instance);
    puVar4 = (undefined4 *)AILandingZone::getMinCorner(pAVar3);
    uVar1 = puVar4[1];
    *(undefined4 *)(this + 0xa4) = *puVar4;
    *(undefined4 *)(this + 0xa8) = uVar1;
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      local_10 = (*(undefined4 **)(this + 0x20))[1];
      local_14 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass476)0x0;
      pAVar3 = (AILandingZone *)
               AILandingZoneManager::getActiveZone(AILandingZoneManager::m_instance);
      AILandingZone::setMinCorner(pAVar3,(Pos2 *)&local_14);
    }
    pCVar2 = (ConsoleClass476 *)0x0;
  }
  return pCVar2;
}

