// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084F2C70


/* dice::bf::ai::(anonymous namespace)::ConsoleClass382::executeObjectMethod() */

ConsoleClass382 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass382::executeObjectMethod(ConsoleClass382 *this)

{
  int iVar1;
  ConsoleClass382 CVar2;
  ConsoleClass382 *pCVar3;
  
  if (*(int *)(this + 0x1c) == 1) {
    iVar1 = **(int **)(this + 0x20);
    this[0xa0] = (ConsoleClass382)0x1;
    CVar2 = (ConsoleClass382)BotPlacementManager::spawnBot(BotPlacementManager::m_instance,iVar1);
    this[0xa2] = CVar2;
    pCVar3 = this + 0xa2;
  }
  else {
    pCVar3 = (ConsoleClass382 *)0x0;
  }
  return pCVar3;
}

