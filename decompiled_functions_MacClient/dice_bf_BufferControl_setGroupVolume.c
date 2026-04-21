/*
 * Program: Battlefield 1942
 * Function: dice::bf::BufferControl::setGroupVolume
 * Entry: 003c925c
 * Naming: semantic
 */


/* dice::bf::BufferControl::setGroupVolume(std::string&) */

void __thiscall dice::bf::BufferControl::setGroupVolume(BufferControl *this,string *param_1)

{
  int iVar1;
  undefined4 uVar2;
  string asStack_20 [32];
  
  iVar1 = GroupVolumeManager::getGroup(param_1);
  *(int *)(this + 8) = iVar1;
  if (iVar1 == 0) {
    std::string::string(asStack_20,"Default");
    uVar2 = GroupVolumeManager::getGroup(asStack_20);
    *(undefined4 *)(this + 8) = uVar2;
    std::string::~string(asStack_20);
  }
  return;
}


