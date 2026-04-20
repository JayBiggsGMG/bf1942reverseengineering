/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Weapon::updateWeaponIcons
 * Entry: 00470388
 * Naming: semantic
 */


/* dice::bf::menu::Weapon::updateWeaponIcons(std::list<std::string, std::allocator<std::string > >&)
    */

void __thiscall dice::bf::menu::Weapon::updateWeaponIcons(Weapon *this,list *param_1)

{
  int iVar1;
  list *local_50;
  string asStack_44 [12];
  menu amStack_38 [56];
  
  iVar1 = 0;
  for (local_50 = *(list **)(param_1 + 8); local_50 != param_1 + 4;
      local_50 = *(list **)(local_50 + 4)) {
    std::string::string(asStack_44,(string *)(local_50 + 8));
    menu::set(amStack_38,*(Ref2System **)(this + 4),*(StringData **)(this + iVar1 * 4 + 0x98),
              asStack_44);
    std::string::assign((string *)(this + iVar1 * 0xc + 0x20),(string *)amStack_38);
    std::string::~string((string *)amStack_38);
    iVar1 = iVar1 + 1;
    std::string::~string(asStack_44);
  }
  *(int *)(this + 0x14) = iVar1;
  return;
}


