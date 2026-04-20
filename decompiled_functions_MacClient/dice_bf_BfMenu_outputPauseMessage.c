/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::outputPauseMessage
 * Entry: 00426378
 * Naming: semantic
 */


/* dice::bf::BfMenu::outputPauseMessage() */

void __thiscall dice::bf::BfMenu::outputPauseMessage(BfMenu *this)

{
  ulonglong uVar1;
  string asStack_50 [12];
  string asStack_44 [68];
  
  if (*(char *)(setup + 0x57d) != '\0') {
    this[0x3a8] = (BfMenu)0x1;
    std::string::string(asStack_50,"GAME_PAUSE");
    ref2::Locale::getWideLocale(asStack_44);
    std::wstring::assign((wstring *)(this + 0x3b0),(wstring *)asStack_44);
    std::wstring::~wstring((wstring *)asStack_44);
    std::string::~string(asStack_50);
    if ((longlong)(-(((ulonglong)(byte)this[0x3b0] << 0x20) >> 0x27) << 0x20) < 0) {
      uVar1 = (ulonglong)*(uint *)(this + 0x3b8);
    }
    else {
      uVar1 = (longlong)(int)this + 0x3b4;
    }
    (**(code **)(**(int **)(this + 0x3bc) + 0x48))
              (*(int **)(this + 0x3bc),*(undefined4 *)(this + 0x114),uVar1);
  }
  return;
}


