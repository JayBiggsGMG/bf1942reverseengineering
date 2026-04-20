/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SpawnInterface::updateSpawnText
 * Entry: 0045cbdc
 * Naming: semantic
 */


/* dice::bf::menu::SpawnInterface::updateSpawnText(dice::bf::BFPlayer*, float) */

void __thiscall
dice::bf::menu::SpawnInterface::updateSpawnText
          (SpawnInterface *this,BFPlayer *param_1,float param_2)

{
  int iVar1;
  int *piVar2;
  float fStack00000020;
  string asStack_60 [12];
  string asStack_54 [12];
  string asStack_48 [12];
  string asStack_3c [60];
  
  if (this[0x50] == (SpawnInterface)0x0) {
    this[0x25] = (SpawnInterface)0x1;
  }
  else {
    this[0x25] = (SpawnInterface)0x0;
  }
  fStack00000020 = param_2;
  if (*(int *)(param_1 + 0xa0) != 0) {
    if (*(int *)(this + 0x18) != 0) {
      std::string::string(asStack_48,"RESPAWN_SPAWN_POINT_SELECTED");
      ref2::Locale::getWideLocale(asStack_3c);
      setSpawnText(this,asStack_3c);
      std::wstring::~wstring((wstring *)asStack_3c);
      std::string::~string(asStack_48);
      goto LAB_0045ccbc;
    }
  }
  std::string::string(asStack_60,"RESPAWN_SPAWN_POINT_NOT_SELECTED");
  ref2::Locale::getWideLocale(asStack_54);
  setSpawnText(this,asStack_54);
  std::wstring::~wstring((wstring *)asStack_54);
  std::string::~string(asStack_60);
LAB_0045ccbc:
  MenuMapNode::getChosenSpawnPoint(*(MenuMapNode **)(bfMenu + 0x4d0));
  iVar1 = getBFSpawnPointManager();
  piVar2 = (int *)BFSpawnPointManager::getSpawnGroup(iVar1);
  if ((((piVar2 != (int *)0x0) && (*piVar2 != *(int *)(param_1 + 0x8c))) &&
      (this[0x50] == (SpawnInterface)0x0)) && (this[0x51] == (SpawnInterface)0x0)) {
    activateSpawnMenu(this,1);
    this[0x50] = (SpawnInterface)0x1;
    *(undefined4 *)(this + 0x18) = 0;
  }
  if (((this[0x24] == (SpawnInterface)0x0) || (0.0 <= *(float *)(this + 0x20))) ||
     (*(int *)(param_1 + 0xa0) != 0)) {
    if (((0.0 <= *(float *)(this + 0x20)) && (game != (int *)0x0)) &&
       (iVar1 = (**(code **)(*game + 0x74))(), iVar1 != 4)) {
      *(float *)(this + 0x20) = *(float *)(this + 0x20) - fStack00000020;
    }
  }
  else {
    *(float *)(this + 0x20) = 0.0;
    this[0x24] = (SpawnInterface)0x0;
    activateSpawnMenu(this,1);
  }
  return;
}


