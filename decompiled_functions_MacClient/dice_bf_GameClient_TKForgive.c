/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::TKForgive
 * Entry: 00405e04
 * Naming: semantic
 */


/* dice::bf::GameClient::TKForgive() */

void __thiscall dice::bf::GameClient::TKForgive(GameClient *this)

{
  SpecialGameEvent local_20 [32];
  
  if (*(int *)(this + 0x124) != 0) {
    SpecialGameEvent::SpecialGameEvent(local_20,2);
    GameEventManager::addEvent
              (*(GameEventManager **)(*(int *)(this + 0x124) + 0x20),(StreamableEvent *)local_20);
  }
  return;
}


