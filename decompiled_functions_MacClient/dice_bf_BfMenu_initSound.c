/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::initSound
 * Entry: 0042e270
 * Naming: semantic
 */


/* dice::bf::BfMenu::initSound() */

void __thiscall dice::bf::BfMenu::initSound(BfMenu *this)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  string local_d0 [12];
  string local_c4 [4];
  uint local_c0;
  string local_b8 [12];
  SoundOptions aSStack_ac [12];
  string asStack_a0 [12];
  string asStack_94 [12];
  string asStack_88 [12];
  string asStack_7c [12];
  string asStack_70 [12];
  string asStack_64 [12];
  string asStack_58 [88];
  
  for (uVar3 = 0; uVar3 < 3; uVar3 = uVar3 + 1) {
    *(undefined4 *)(local_d0 + uVar3 * 4) = 0;
  }
  std::string::string(local_c4,(string *)(*(int *)(menu::menuManager + 0x10) + 0x38));
  if (-1 < (longlong)(-(((ulonglong)(byte)local_c4[0] << 0x20) >> 0x27) << 0x20)) {
    local_c0 = (byte)local_c4[0] & 0x7f;
  }
  if (local_c0 == 0) {
    menu::SoundOptions::getDefaultLanguage(aSStack_ac);
    std::string::assign(local_d0,(string *)aSStack_ac);
    std::string::~string((string *)aSStack_ac);
  }
  else {
    std::string::assign(local_d0,local_c4);
  }
  iVar2 = *(int *)(*(int *)(menu::menuManager + 0x10) + 0x28);
  for (uVar3 = 0; uVar3 < 3; uVar3 = uVar3 + 1) {
    *(undefined4 *)(local_b8 + uVar3 * 4) = 0;
  }
  if (iVar2 == 0) {
    std::string::assign(local_b8,"11kHz");
  }
  else if (iVar2 == 1) {
    std::string::assign(local_b8,"22kHz");
  }
  else if (iVar2 == 2) {
    std::string::assign(local_b8,"44kHz");
  }
  else {
    iVar2 = 1;
    std::string::assign(local_b8,"22kHz");
  }
  menu::SoundOptions::setQuality(*(SoundOptions **)(menu::menuManager + 0x10),iVar2);
  std::string::string(asStack_a0,"RTD");
  __ZN4dice2bf17SoundScriptParser19addRunTimeDirectoryERKSsS4_(asStack_a0,local_b8);
  std::string::~string(asStack_a0);
  std::string::string(asStack_94,"Language");
  __ZN4dice2bf17SoundScriptParser19addRunTimeDirectoryERKSsS4_(asStack_94,local_d0);
  std::string::~string(asStack_94);
  if ((*(int *)(this + 0x4d8) != 0) && (piVar1 = *(int **)(this + 0x4d8), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  iVar2 = ref2::world::ISoundObject::create();
  *(int *)(this + 0x4d8) = iVar2;
  if (iVar2 != 0) {
    std::string::string(asStack_88,"Menu/MenuSound.ssc");
    (**(code **)(**(int **)(this + 0x4d8) + 8))();
    std::string::~string(asStack_88);
    (**(code **)(**(int **)(this + 0x4d8) + 0x28))(*(int **)(this + 0x4d8),1);
  }
  if ((*(int *)(this + 0x4dc) != 0) && (piVar1 = *(int **)(this + 0x4dc), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  iVar2 = ref2::world::ISoundObject::create();
  *(int *)(this + 0x4dc) = iVar2;
  if (iVar2 != 0) {
    std::string::string(asStack_7c,"Menu/MenuRadioSound.ssc");
    (**(code **)(**(int **)(this + 0x4dc) + 8))();
    std::string::~string(asStack_7c);
    (**(code **)(**(int **)(this + 0x4dc) + 0x28))(*(int **)(this + 0x4dc),1);
  }
  if ((*(int *)(this + 0x4e0) != 0) && (piVar1 = *(int **)(this + 0x4e0), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  iVar2 = ref2::world::ISoundObject::create();
  *(int *)(this + 0x4e0) = iVar2;
  if (iVar2 != 0) {
    std::string::string(asStack_70,"bf1942/Game/GamePlay.ssc");
    (**(code **)(**(int **)(this + 0x4e0) + 8))();
    std::string::~string(asStack_70);
    (**(code **)(**(int **)(this + 0x4e0) + 0x28))(*(int **)(this + 0x4e0),1);
  }
  if ((*(int *)(this + 0x4e4) != 0) && (piVar1 = *(int **)(this + 0x4e4), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  iVar2 = ref2::world::ISoundObject::create();
  *(int *)(this + 0x4e4) = iVar2;
  if (iVar2 != 0) {
    std::string::string(asStack_64,"bf1942/Game/CTF.ssc");
    (**(code **)(**(int **)(this + 0x4e4) + 8))();
    std::string::~string(asStack_64);
    (**(code **)(**(int **)(this + 0x4e4) + 0x28))(*(int **)(this + 0x4e4),1);
  }
  if ((*(int *)(this + 0x4e8) != 0) && (piVar1 = *(int **)(this + 0x4e8), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  iVar2 = ref2::world::ISoundObject::create();
  *(int *)(this + 0x4e8) = iVar2;
  if (iVar2 != 0) {
    std::string::string(asStack_58,"bf1942/Game/Heartbeats.ssc");
    (**(code **)(**(int **)(this + 0x4e8) + 8))();
    std::string::~string(asStack_58);
    (**(code **)(**(int **)(this + 0x4e8) + 0x28))(*(int **)(this + 0x4e8),1);
  }
  std::string::~string(local_b8);
  std::string::~string(local_c4);
  std::string::~string(local_d0);
  return;
}


