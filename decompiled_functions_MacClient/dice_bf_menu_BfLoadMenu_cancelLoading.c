/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::BfLoadMenu::cancelLoading
 * Entry: 004c5f98
 * Naming: semantic
 */


/* dice::bf::menu::BfLoadMenu::cancelLoading() */

undefined8 __thiscall dice::bf::menu::BfLoadMenu::cancelLoading(BfLoadMenu *this)

{
  string asStack_30 [48];
  
  *(undefined1 *)(setup + 200) = 1;
  *(undefined4 *)(bfMenu + 0xf0) = 0;
  BfMenu::stopMusic(bfMenu);
  BfMenu::playMusic(bfMenu,1);
  *(undefined4 *)(this + 0x3c) = 0xffffffff;
  this[0x76] = (BfLoadMenu)0x0;
  *(undefined4 *)(bfMenu + 0x1e8) = 0;
  *(undefined4 *)(bfMenu + 0x4c8) = 0xffffffff;
  std::string::string(asStack_30,"Default");
  GroupVolumeManager::setVolume(0,asStack_30);
  std::string::~string(asStack_30);
  setShowLoadingText(this,0);
  *(undefined4 *)(bfMenu + 0x228) = 0;
  *(undefined4 *)(bfMenu + 0x15c) = 2;
  *(float *)(bfMenu + 0x184) = 2.0;
  return 1;
}


