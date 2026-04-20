/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::GeneralOptions::setToolTip
 * Entry: 00491374
 * Naming: semantic
 */


/* dice::bf::menu::GeneralOptions::setToolTip(__bool8) */

void __thiscall
dice::bf::menu::GeneralOptions::setToolTip(GeneralOptions *this,GeneralOptions param_2)

{
  string asStack_a0 [12];
  string asStack_94 [12];
  wstring awStack_88 [12];
  wstring awStack_7c [12];
  string asStack_70 [12];
  string asStack_64 [12];
  wstring awStack_58 [88];
  
  this[0x1c] = param_2;
  if (param_2 == (GeneralOptions)0x0) {
    toolTipManager[8] = (ToolTipManager)0x0;
    *(float *)(toolTipManager + 0x10) = 0.0;
    toolTipManager[0x18d] = (ToolTipManager)0x1;
  }
  else {
    toolTipManager[0x18c] = (ToolTipManager)0x0;
    std::string::string(asStack_a0,"TOOLTIP_ON");
    ref2::Locale::getWideLocale(asStack_94);
    Controls::getToolTipKey();
    std::operator+(awStack_7c,(wchar_t *)awStack_88);
    std::string::string(asStack_70,"TOOLTIP_TURN_OFF");
    ref2::Locale::getWideLocale(asStack_64);
    std::operator+(awStack_58,awStack_7c,asStack_64);
    ToolTipManager::enableToolTipText(toolTipManager,asStack_94,awStack_58);
    std::wstring::~wstring(awStack_58);
    std::wstring::~wstring((wstring *)asStack_64);
    std::string::~string(asStack_70);
    std::wstring::~wstring(awStack_7c);
    std::wstring::~wstring(awStack_88);
    std::wstring::~wstring((wstring *)asStack_94);
    std::string::~string(asStack_a0);
  }
  return;
}


