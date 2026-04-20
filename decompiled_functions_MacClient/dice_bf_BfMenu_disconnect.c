/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::disconnect
 * Entry: 00427cb8
 * Naming: semantic
 */


/* dice::bf::BfMenu::disconnect() */

undefined8 __thiscall dice::bf::BfMenu::disconnect(BfMenu *this)

{
  int *piVar1;
  ulonglong uVar2;
  string asStack_70 [12];
  string asStack_64 [12];
  string asStack_58 [88];
  
  if ((((*(int *)(this + 0x4c8) == 0) || (*(int *)(this + 0x4c8) == 1)) ||
      (*(int *)(this + 0x4c8) == 4)) || (*(int *)(this + 0x4c8) == 3)) {
    if ((*(int *)(this + 0x4c8) == 1) || (*(int *)(this + 0x4c8) == 4)) {
      uVar2 = 1;
    }
    else {
      uVar2 = (ulonglong)*(uint *)(this + 0x4c8);
    }
    ref2::formatString((char *)asStack_70,"+goToInterface %d",uVar2);
    std::string::string(asStack_64,"");
    Setup::restartBf1942exe(setup,asStack_70,asStack_64);
    std::string::~string(asStack_64);
    std::string::~string(asStack_70);
    return 1;
  }
  std::string::string(asStack_58,"Default");
  GroupVolumeManager::setVolume(0,asStack_58);
  std::string::~string(asStack_58);
  *(undefined4 *)(this + 0x1e8) = 0;
  *(undefined4 *)(this + 0x4c8) = 0xffffffff;
  *(undefined1 *)(*(int *)(menu::menuManager + 0x38) + 0x1c) = 1;
  piVar1 = (int *)(**(code **)(*game + 8))(game,0x1d4c3);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x24))(piVar1,1);
  }
  piVar1 = (int *)(**(code **)(*game + 8))(game,0x1d4c2);
  if (piVar1 == (int *)0x0) {
    return 1;
  }
  (**(code **)(*piVar1 + 0xac))(piVar1);
  return 1;
}


