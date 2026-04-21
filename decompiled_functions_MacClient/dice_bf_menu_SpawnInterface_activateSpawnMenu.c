/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SpawnInterface::activateSpawnMenu
 * Entry: 0045ced8
 * Naming: semantic
 */


/* dice::bf::menu::SpawnInterface::activateSpawnMenu(__bool8) */

void __thiscall
dice::bf::menu::SpawnInterface::activateSpawnMenu(SpawnInterface *this,SpawnInterface param_2)

{
  char cVar1;
  
  if ((param_2 != this[0x1c]) &&
     ((param_2 == (SpawnInterface)0x0 ||
      ((cVar1 = HudManager::getScoreboardIngame(hudManager), cVar1 == '\0' &&
       (cVar1 = HudManager::getMapVoteIngame(hudManager), cVar1 == '\0')))))) {
    this[0x1c] = param_2;
    if (param_2 == (SpawnInterface)0x0) {
      *(undefined1 *)(*(int *)(hudManager + 0xc) + 0x2c) =
           *(undefined1 *)(*(int *)(hudManager + 0xc) + 0x2d);
      *(undefined1 *)(toolTipManager + 9) = *(undefined1 *)(*(int *)(menuManager + 0xc) + 0x1e);
      Radio::activateSpawnMenu(*(Radio **)(hudManager + 0x2c),0);
    }
    else {
      *(undefined1 *)(*(int *)(hudManager + 0xc) + 0x2d) =
           *(undefined1 *)(*(int *)(hudManager + 0xc) + 0x2c);
      *(undefined1 *)(*(int *)(hudManager + 0xc) + 0x2c) = 0;
      *(undefined1 *)(*(int *)(menuManager + 0xc) + 0x1e) =
           *(undefined1 *)(*(int *)(menuManager + 0xc) + 0x1d);
      *(undefined1 *)(toolTipManager + 9) = 0;
      HudManager::setShowMapVote(hudManager,0,0);
      HudManager::setShowScoreboard(hudManager,0,0);
      Radio::activateSpawnMenu(*(Radio **)(hudManager + 0x2c),1);
    }
  }
  return;
}


