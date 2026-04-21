/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::checkLanguageSoundDir
 * Entry: 0042fd24
 * Naming: semantic
 */


/* dice::bf::BfMenu::checkLanguageSoundDir() */

void __thiscall dice::bf::BfMenu::checkLanguageSoundDir(BfMenu *this)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  string local_b8 [12];
  string asStack_ac [12];
  string asStack_a0 [12];
  string asStack_94 [12];
  string asStack_88 [12];
  string asStack_7c [12];
  string asStack_70 [12];
  string asStack_64 [12];
  string asStack_58 [12];
  string asStack_4c [76];
  
  if (ref2::world::playerManager != (int *)0x0) {
    iVar2 = (**(code **)(*ref2::world::playerManager + 0x20))();
    if (iVar2 != 0) {
      for (uVar4 = 0; uVar4 < 3; uVar4 = uVar4 + 1) {
        *(undefined4 *)(local_b8 + uVar4 * 4) = 0;
      }
      if (*(int *)(iVar2 + 0x8c) == 2) {
        std::string::string(asStack_ac,(string *)(this + 0x108));
        getSoundDirFromTeamSkin(asStack_a0,this);
        std::string::assign(local_b8,asStack_a0);
        std::string::~string(asStack_a0);
        std::string::~string(asStack_ac);
      }
      else {
        std::string::string(asStack_94,(string *)(this + 0xfc));
        getSoundDirFromTeamSkin(asStack_88,this);
        std::string::assign(local_b8,asStack_88);
        std::string::~string(asStack_88);
        std::string::~string(asStack_94);
      }
      cVar3 = std::operator==(local_b8);
      if (cVar3 == '\0') {
        std::string::string(asStack_7c,"Language");
        __ZN4dice2bf17SoundScriptParser19addRunTimeDirectoryERKSsS4_(asStack_7c,local_b8);
        std::string::~string(asStack_7c);
        std::string::string(asStack_70,local_b8);
        menu::SoundOptions::setVoiceLanguage();
        std::string::~string(asStack_70);
        if (*(int *)(this + 0x4dc) != 0) {
          piVar1 = *(int **)(this + 0x4dc);
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))(piVar1);
          }
          iVar2 = ref2::world::ISoundObject::create();
          *(int *)(this + 0x4dc) = iVar2;
          if (iVar2 != 0) {
            std::string::string(asStack_64,"Menu/MenuRadioSound.ssc");
            (**(code **)(**(int **)(this + 0x4dc) + 8))(*(int **)(this + 0x4dc),asStack_64);
            std::string::~string(asStack_64);
            (**(code **)(**(int **)(this + 0x4dc) + 0x28))(*(int **)(this + 0x4dc),1);
          }
        }
        if (*(int *)(this + 0x4e0) != 0) {
          iVar2 = ref2::world::ISoundObject::create();
          *(int *)(this + 0x4e0) = iVar2;
          if (iVar2 != 0) {
            std::string::string(asStack_58,"bf1942/Game/GamePlay.ssc");
            (**(code **)(**(int **)(this + 0x4e0) + 8))(*(int **)(this + 0x4e0),asStack_58);
            std::string::~string(asStack_58);
            (**(code **)(**(int **)(this + 0x4e0) + 0x28))(*(int **)(this + 0x4e0),1);
          }
        }
        if (*(int *)(this + 0x4e4) != 0) {
          iVar2 = ref2::world::ISoundObject::create();
          *(int *)(this + 0x4e4) = iVar2;
          if (iVar2 != 0) {
            std::string::string(asStack_4c,"bf1942/Game/CTF.ssc");
            (**(code **)(**(int **)(this + 0x4e4) + 8))(*(int **)(this + 0x4e4),asStack_4c);
            std::string::~string(asStack_4c);
            (**(code **)(**(int **)(this + 0x4e4) + 0x28))(*(int **)(this + 0x4e4),1);
          }
        }
      }
      std::string::~string(local_b8);
    }
  }
  return;
}


