/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Controls::saveAllControls
 * Entry: 0048b230
 * Naming: semantic
 */


/* dice::bf::menu::Controls::saveAllControls() */

undefined8 __thiscall dice::bf::menu::Controls::saveAllControls(Controls *this)

{
  bool bVar1;
  bool bVar2;
  char cVar4;
  char cVar5;
  int iVar3;
  char unaff_r30;
  
  checkKeyCollision(this);
  cVar4 = conflictExists(this);
  if (cVar4 == '\0') {
    resetAllControlMaps();
    cVar5 = saveCommonControls(this);
    bVar1 = false;
    if ((cVar5 != '\0') && (cVar5 = saveInfantryControls(this), cVar5 != '\0')) {
      bVar1 = true;
    }
    bVar2 = false;
    if ((bVar1) && (cVar5 = saveLandSeaControls(this), cVar5 != '\0')) {
      bVar2 = true;
    }
    unaff_r30 = '\0';
    if ((bVar2) && (cVar5 = saveAirControls(this), cVar5 != '\0')) {
      unaff_r30 = '\x01';
    }
  }
  iVar3 = MenuManager::getShowProfile(menuManager);
  if ((iVar3 == 0) && (iVar3 = MenuManager::getShowMainProfile(menuManager), iVar3 == 0)) {
    if (cVar4 == '\0') {
      if (unaff_r30 == '\0') {
        *(undefined4 *)(bfMenu + 0x208) = 2;
      }
      else {
        *(undefined4 *)(bfMenu + 0x208) = 1;
      }
    }
    else {
      *(undefined4 *)(bfMenu + 0x208) = 5;
    }
  }
  *(undefined1 *)(*(int *)(hudManager + 0x2c) + 0x164) = 1;
  return 1;
}


