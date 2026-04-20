/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::initHud
 * Entry: 00420898
 * Naming: semantic
 */


/* dice::bf::BfMenu::initHud() */

void __thiscall dice::bf::BfMenu::initHud(BfMenu *this)

{
  int *piVar1;
  undefined4 uVar2;
  string asStack_70 [12];
  string asStack_64 [12];
  string asStack_58 [12];
  string asStack_4c [12];
  string asStack_40 [64];
  
  initNationalities(this);
  checkLanguageSoundDir(this);
  reloadAllSoldierSoundScript(this);
  menu::Radio::initControlPointCoordinates(*(Radio **)(menu::hudManager + 0x2c));
  if (*(int *)(this + 0x11c) == -1) {
    std::string::string(asStack_70,"MedPack");
    piVar1 = (int *)(**(code **)(*ref2::world::objectTemplateManager + 0x1c))
                              (ref2::world::objectTemplateManager,asStack_70);
    std::string::~string(asStack_70);
    if (piVar1 == (int *)0x0) {
      *(undefined4 *)(this + 0x11c) = 0xfffffffe;
    }
    else {
      uVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1);
      *(undefined4 *)(this + 0x11c) = uVar2;
    }
    std::string::string(asStack_64,"ExpPack");
    piVar1 = (int *)(**(code **)(*ref2::world::objectTemplateManager + 0x1c))
                              (ref2::world::objectTemplateManager,asStack_64);
    std::string::~string(asStack_64);
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1);
      *(undefined4 *)(this + 0x120) = uVar2;
    }
    std::string::string(asStack_58,"LandmineProjectile");
    piVar1 = (int *)(**(code **)(*ref2::world::objectTemplateManager + 0x1c))
                              (ref2::world::objectTemplateManager,asStack_58);
    std::string::~string(asStack_58);
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1);
      *(undefined4 *)(this + 0x124) = uVar2;
    }
    std::string::string(asStack_4c,"RepairPack");
    piVar1 = (int *)(**(code **)(*ref2::world::objectTemplateManager + 0x1c))
                              (ref2::world::objectTemplateManager,asStack_4c);
    std::string::~string(asStack_4c);
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1);
      *(undefined4 *)(this + 0x128) = uVar2;
    }
    std::string::string(asStack_40,"Detonator");
    piVar1 = (int *)(**(code **)(*ref2::world::objectTemplateManager + 0x1c))
                              (ref2::world::objectTemplateManager,asStack_40);
    std::string::~string(asStack_40);
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1);
      *(undefined4 *)(this + 300) = uVar2;
    }
  }
  return;
}


