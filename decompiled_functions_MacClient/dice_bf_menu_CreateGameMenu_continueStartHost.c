/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CreateGameMenu::continueStartHost
 * Entry: 004b495c
 * Naming: semantic
 */


/* dice::bf::menu::CreateGameMenu::continueStartHost() */

void __thiscall dice::bf::menu::CreateGameMenu::continueStartHost(CreateGameMenu *this)

{
  string asStack_60 [16];
  undefined4 local_50;
  uint uStack_4c;
  undefined4 local_48;
  uint uStack_44;
  
  local_50 = 0x43300000;
  local_48 = 0x43300000;
  std::string::string(asStack_60,(string *)(this + 0x44));
  uStack_4c = *(uint *)(this + 0x58) ^ 0x80000000;
  uStack_44 = *(uint *)(this + 0x5c) ^ 0x80000000;
  Setup::startHostGame
            ((double)(float)((double)(CONCAT44(local_50,*(undefined4 *)(this + 0x60)) ^ 0x80000000)
                            - 4503601774854144.0),
             (double)(float)((double)(CONCAT44(local_48,*(undefined4 *)(this + 0x60)) ^ 0x80000000)
                            - 4503601774854144.0),
             (double)((float)((double)(CONCAT44(local_50,*(undefined4 *)(this + 0x54)) ^ 0x80000000)
                             - 4503601774854144.0) / 100.0),
             (double)((float)((double)(CONCAT44(local_48,*(undefined4 *)(this + 0x54)) ^ 0x80000000)
                             - 4503601774854144.0) / 100.0),
             (double)((float)((double)(CONCAT44(local_50,*(uint *)(this + 0x58)) ^ 0x80000000) -
                             4503601774854144.0) / 100.0),
             (double)((float)((double)(CONCAT44(local_48,*(uint *)(this + 0x5c)) ^ 0x80000000) -
                             4503601774854144.0) * 0.01),setup,(longlong)(int)this + 0x18,
             *(undefined4 *)(this + 0x3c),*(undefined4 *)(this + 0x28),*(undefined4 *)(this + 0x38))
  ;
  std::string::~string(asStack_60);
  BriefingMenu::activateInfoMenu(*(BriefingMenu **)(hudManager + 0x34));
  *(undefined1 *)(setup + 200) = 0;
  return;
}


