/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SoldierAmmo::setSoldierAmmoData
 * Entry: 004336bc
 * Naming: semantic
 */


/* dice::bf::menu::SoldierAmmo::setSoldierAmmoData(dice::ref2::world::FireArmsTemplate*) */

void __thiscall
dice::bf::menu::SoldierAmmo::setSoldierAmmoData(SoldierAmmo *this,FireArmsTemplate *param_1)

{
  string asStack_80 [12];
  menu amStack_74 [12];
  string asStack_68 [12];
  menu amStack_5c [12];
  string asStack_50 [12];
  menu amStack_44 [68];
  
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0x310);
  ref2::world::FireArmsTemplate::getAmmoBar();
  menu::set(amStack_74,*(Ref2System **)(this + 4),*(StringData **)(this + 0x1c),asStack_80);
  std::string::assign((string *)(this + 0x10),(string *)amStack_74);
  std::string::~string((string *)amStack_74);
  std::string::~string(asStack_80);
  ref2::world::FireArmsTemplate::getAmmoBarFill();
  menu::set(amStack_5c,*(Ref2System **)(this + 4),*(StringData **)(this + 0x2c),asStack_68);
  std::string::assign((string *)(this + 0x20),(string *)amStack_5c);
  std::string::~string((string *)amStack_5c);
  std::string::~string(asStack_68);
  ref2::world::FireArmsTemplate::getAmmoIcon();
  menu::set(amStack_44,*(Ref2System **)(this + 4),*(StringData **)(this + 0x3c),asStack_50);
  std::string::assign((string *)(this + 0x30),(string *)amStack_44);
  std::string::~string((string *)amStack_44);
  std::string::~string(asStack_50);
  *(undefined4 *)(this + 0x50) = *(undefined4 *)(param_1 + 0x338);
  *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_1 + 0x33c);
  *(undefined4 *)(this + 0x44) = *(undefined4 *)(param_1 + 0x340);
  *(undefined4 *)(this + 0x48) = *(undefined4 *)(param_1 + 0x344);
  *(undefined4 *)(this + 0x4c) = *(undefined4 *)(param_1 + 0x348);
  this[0x54] = *(SoldierAmmo *)(param_1 + 0x34c);
  return;
}


