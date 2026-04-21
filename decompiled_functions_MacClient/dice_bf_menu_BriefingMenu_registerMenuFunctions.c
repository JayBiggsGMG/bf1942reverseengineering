/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::BriefingMenu::registerMenuFunctions
 * Entry: 004416cc
 * Naming: semantic
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::menu::BriefingMenu::registerMenuFunctions() */

undefined8 __thiscall dice::bf::menu::BriefingMenu::registerMenuFunctions(BriefingMenu *this)

{
  undefined8 uVar1;
  Function *this_00;
  char *pcVar2;
  string local_48;
  char acStack_47 [7];
  char *local_40;
  
  pcVar2 = "InfoMenu";
  std::string::string(&local_48,"InfoMenu");
  this_00 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar2);
  uVar1 = _PTR_deActivateInfoMenu_0092ae28;
  if (this_00 != (Function *)0x0) {
    meme::Function::Function(this_00,"DeActivateInfoMenu");
    *(undefined ***)this_00 = &PTR__MemberFunction_0096f110;
    *(BriefingMenu **)(this_00 + 8) = this;
    *(undefined8 *)(this_00 + 0xc) = uVar1;
  }
  if (-1 < (longlong)(-(((ulonglong)(byte)local_48 << 0x20) >> 0x27) << 0x20)) {
    local_40 = acStack_47;
  }
  meme::System::registerFunction(*(System **)(this + 4),this_00,local_40);
  std::string::~string(&local_48);
  return 1;
}


