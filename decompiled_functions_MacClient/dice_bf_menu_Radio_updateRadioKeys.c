/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Radio::updateRadioKeys
 * Entry: 0043b0ec
 * Naming: semantic
 */


/* dice::bf::menu::Radio::updateRadioKeys() */

void __thiscall dice::bf::menu::Radio::updateRadioKeys(Radio *this)

{
  int iVar1;
  wstring awStack_40 [12];
  menu amStack_34 [52];
  
  if (this[0x164] != (Radio)0x0) {
    for (iVar1 = 0; iVar1 < 8; iVar1 = iVar1 + 1) {
      Controls::getKeyStringFromIndex((int)awStack_40);
      menu::set(amStack_34,*(Ref2System **)(this + 4),*(WstringData **)(this + iVar1 * 4 + 0x13c),
                awStack_40);
      std::wstring::assign((wstring *)(this + iVar1 * 0xc + 0xc4),(wstring *)amStack_34);
      std::wstring::~wstring((wstring *)amStack_34);
      std::wstring::~wstring(awStack_40);
    }
    this[0x164] = (Radio)0x0;
  }
  return;
}


