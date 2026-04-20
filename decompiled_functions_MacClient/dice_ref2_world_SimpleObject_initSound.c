/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SimpleObject::initSound
 * Entry: 00195404
 * Naming: semantic
 */


/* dice::ref2::world::SimpleObject::initSound(dice::ref2::world::SimpleObjectTemplate const*) */

void __thiscall
dice::ref2::world::SimpleObject::initSound(SimpleObject *this,SimpleObjectTemplate *param_1)

{
  int *piVar1;
  int iVar2;
  string *psVar3;
  int *piVar4;
  string asStack_40 [12];
  string asStack_34 [12];
  string asStack_28 [40];
  
  if (m_disableSoundScript == '\0') {
    if (*(int **)(this + 0x100) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x100) + 4))();
      *(undefined4 *)(this + 0x100) = 0;
    }
    if ((*(int *)(bf::setup + 0xc4) != 0) &&
       (iVar2 = (**(code **)(*(int *)param_1 + 0xc))(param_1), iVar2 == 0x9493)) {
      psVar3 = (string *)(**(code **)(*(int *)param_1 + 0x14))(param_1);
      std::string::string(asStack_34,psVar3);
      bf::BfMenu::getSoundDirFromTeamSkin(asStack_40,*(undefined4 *)(bf::setup + 0xc4),asStack_34);
      std::string::~string(asStack_34);
      std::string::string(asStack_28,"Language");
      __ZN4dice2bf17SoundScriptParser19addRunTimeDirectoryERKSsS4_(asStack_28,asStack_40);
      std::string::~string(asStack_28);
      std::string::~string(asStack_40);
    }
    if (m_reloadSoundScript != '\0') {
      SimpleSoundTemplate::reloadSoundScript((SimpleSoundTemplate *)(param_1 + 0x38));
    }
    piVar4 = (int *)SimpleSoundTemplate::getSoundScript();
    if (*piVar4 != 0) {
      iVar2 = ISoundObject::create();
      *(int *)(this + 0x100) = iVar2;
      if (iVar2 != 0) {
        for (piVar1 = (int *)piVar4[2]; piVar1 != piVar4 + 1; piVar1 = (int *)piVar1[1]) {
          (**(code **)(**(int **)(this + 0x100) + 0xc))(*(int **)(this + 0x100),piVar1[2]);
        }
        (**(code **)(**(int **)(this + 0x100) + 0x24))(*(int **)(this + 0x100),this);
        (**(code **)(**(int **)(this + 0x100) + 0x14))();
      }
    }
  }
  return;
}


