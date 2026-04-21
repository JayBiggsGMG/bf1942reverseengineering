/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::changeKit
 * Entry: 0040e3c0
 * Naming: semantic
 */


/* dice::bf::GameClient::changeKit(dice::bf::BFPlayer*, unsigned char) */

void __thiscall dice::bf::GameClient::changeKit(GameClient *this,BFPlayer *param_1,uchar param_2)

{
  undefined **local_20 [2];
  undefined4 local_18;
  uchar local_14;
  
  local_18 = 0;
  local_20[0] = &PTR_getType_0092a684;
  local_14 = param_2;
  GameEventManager::addEvent
            (*(GameEventManager **)(*(int *)(this + 0x124) + 0x20),(StreamableEvent *)local_20);
  return;
}


