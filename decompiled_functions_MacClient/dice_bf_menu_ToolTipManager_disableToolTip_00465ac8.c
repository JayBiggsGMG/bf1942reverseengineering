/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::ToolTipManager::disableToolTip
 * Entry: 00465ac8
 * Naming: semantic
 */


/* dice::bf::menu::ToolTipManager::disableToolTip(dice::bf::menu::ToolTipIndex) */

void __thiscall dice::bf::menu::ToolTipManager::disableToolTip(ToolTipManager *this,int param_2)

{
  int iStack0000001c;
  string asStack_90 [12];
  string asStack_84 [12];
  wstring awStack_78 [12];
  wstring awStack_6c [12];
  string asStack_60 [12];
  string asStack_54 [12];
  wstring awStack_48 [72];
  
  if (((*(char *)(*(int *)(menuManager + 0xc) + 0x1c) != '\0') && (this[8] != (ToolTipManager)0x0))
     && (*(int *)(this + 0xc) == param_2)) {
    this[8] = (ToolTipManager)0x0;
    *(float *)(this + 0x10) = 0.0;
    iStack0000001c = param_2;
    std::string::string(asStack_90,"TOOLTIP_ON");
    ref2::Locale::getWideLocale(asStack_84);
    Controls::getToolTipKey();
    std::operator+(awStack_6c,(wchar_t *)awStack_78);
    std::string::string(asStack_60,"TOOLTIP_TURN_OFF");
    ref2::Locale::getWideLocale(asStack_54);
    std::operator+(awStack_48,awStack_6c,asStack_54);
    enableToolTipText(this,asStack_84,awStack_48);
    std::wstring::~wstring(awStack_48);
    std::wstring::~wstring((wstring *)asStack_54);
    std::string::~string(asStack_60);
    std::wstring::~wstring(awStack_6c);
    std::wstring::~wstring(awStack_78);
    std::wstring::~wstring((wstring *)asStack_84);
    std::string::~string(asStack_90);
  }
  return;
}


