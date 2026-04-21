/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::reloadAllSoldierSoundScript
 * Entry: 00430030
 * Naming: semantic
 */


/* dice::bf::BfMenu::reloadAllSoldierSoundScript() */

void __thiscall dice::bf::BfMenu::reloadAllSoldierSoundScript(BfMenu *this)

{
  int iVar1;
  int iVar2;
  int local_e0;
  string asStack_ac [12];
  string asStack_a0 [12];
  string asStack_94 [12];
  string asStack_88 [12];
  string asStack_7c [12];
  string asStack_70 [12];
  string asStack_64 [12];
  string asStack_58 [88];
  
  std::string::string(asStack_ac,(string *)(this + 0x108));
  std::string::string(asStack_a0,(string *)(this + 0xfc));
  iVar1 = (**(code **)(*ref2::world::playerManager + 0x2c))();
  local_e0 = *(int *)(iVar1 + 8);
  while( true ) {
    if (local_e0 == iVar1 + 4) break;
    iVar2 = getBFPlayer(*(IPlayer **)(local_e0 + 8));
    if ((iVar2 != 0) && (*(char *)(iVar2 + 0x89) != '\0')) {
      if (*(int *)(iVar2 + 0x8c) == 2) {
        std::string::string(asStack_94,"Language");
        std::string::string(asStack_88,asStack_ac);
        getSoundDirFromTeamSkin(asStack_7c,this);
        __ZN4dice2bf17SoundScriptParser19addRunTimeDirectoryERKSsS4_(asStack_94,asStack_7c);
        std::string::~string(asStack_7c);
        std::string::~string(asStack_88);
        std::string::~string(asStack_94);
      }
      else {
        std::string::string(asStack_70,"Language");
        std::string::string(asStack_64,asStack_a0);
        getSoundDirFromTeamSkin(asStack_58,this,asStack_64);
        __ZN4dice2bf17SoundScriptParser19addRunTimeDirectoryERKSsS4_(asStack_70,asStack_58);
        std::string::~string(asStack_58);
        std::string::~string(asStack_64);
        std::string::~string(asStack_70);
      }
      if (*(SimpleObject **)(iVar2 + 0x78) != (SimpleObject *)0x0) {
        ref2::world::SimpleObject::reloadSoundScript(*(SimpleObject **)(iVar2 + 0x78));
      }
    }
    local_e0 = *(int *)(local_e0 + 4);
  }
  std::string::~string(asStack_a0);
  std::string::~string(asStack_ac);
  return;
}


