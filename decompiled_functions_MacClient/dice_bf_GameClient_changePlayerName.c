/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::changePlayerName
 * Entry: 0040a108
 * Naming: semantic
 */


/* dice::bf::GameClient::changePlayerName(std::string const&) */

bool __thiscall dice::bf::GameClient::changePlayerName(GameClient *this,string *param_1)

{
  int iVar1;
  undefined8 uVar2;
  char cVar3;
  SetPlayerNameEvent local_50 [80];
  
  if (*(int **)(this + 0x140) != (int *)0x0) {
    uVar2 = (**(code **)(**(int **)(this + 0x140) + 0x1c))();
    cVar3 = std::operator==(param_1,uVar2);
    if (cVar3 != '\0') {
      return false;
    }
  }
  iVar1 = *(int *)(this + 0x148);
  if (iVar1 != 0) {
    SetPlayerNameEvent::SetPlayerNameEvent(local_50,'\0',param_1);
    GameEventManager::addEvent
              (*(GameEventManager **)(*(int *)(this + 0x124) + 0x20),(StreamableEvent *)local_50);
  }
  return iVar1 != 0;
}


