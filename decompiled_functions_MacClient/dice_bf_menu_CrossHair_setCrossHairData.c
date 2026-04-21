/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CrossHair::setCrossHairData
 * Entry: 00437278
 * Naming: semantic
 */


/* dice::bf::menu::CrossHair::setCrossHairData(dice::ref2::world::FireArmsTemplate*) */

void __thiscall
dice::bf::menu::CrossHair::setCrossHairData(CrossHair *this,FireArmsTemplate *param_1)

{
  string asStack_60 [12];
  menu amStack_54 [12];
  string asStack_48 [12];
  menu amStack_3c [12];
  string asStack_30 [12];
  menu amStack_24 [36];
  
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0x350);
  ref2::world::FireArmsTemplate::getCrossHairIcon();
  menu::set(amStack_54,*(Ref2System **)(this + 4),*(StringData **)(this + 0x1c),asStack_60);
  std::string::assign((string *)(this + 0x10),(string *)amStack_54);
  std::string::~string((string *)amStack_54);
  std::string::~string(asStack_60);
  ref2::world::FireArmsTemplate::getScopeIcon();
  menu::set(amStack_3c,*(Ref2System **)(this + 4),*(StringData **)(this + 0x40),asStack_48);
  std::string::assign((string *)(this + 0x34),(string *)amStack_3c);
  std::string::~string((string *)amStack_3c);
  std::string::~string(asStack_48);
  ref2::world::FireArmsTemplate::getSightIcon();
  menu::set(amStack_24,*(Ref2System **)(this + 4),*(StringData **)(this + 0x50),asStack_30);
  std::string::assign((string *)(this + 0x44),(string *)amStack_24);
  std::string::~string((string *)amStack_24);
  std::string::~string(asStack_30);
  this[0x54] = *(CrossHair *)(param_1 + 0x378);
  return;
}


