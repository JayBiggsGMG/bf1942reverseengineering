/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::TKPunish
 * Entry: 00405e74
 * Naming: semantic
 */


/* dice::bf::GameClient::TKPunish() */

void __thiscall dice::bf::GameClient::TKPunish(GameClient *this)

{
  SpecialGameEvent local_20 [32];
  
  if (*(int *)(this + 0x124) != 0) {
    SpecialGameEvent::SpecialGameEvent(local_20,3);
    GameEventManager::addEvent
              (*(GameEventManager **)(*(int *)(this + 0x124) + 0x20),(StreamableEvent *)local_20);
  }
  return;
}


