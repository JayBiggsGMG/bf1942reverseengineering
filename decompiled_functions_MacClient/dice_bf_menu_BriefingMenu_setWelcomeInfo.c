/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::BriefingMenu::setWelcomeInfo
 * Entry: 0044211c
 * Naming: semantic
 */


/* dice::bf::menu::BriefingMenu::setWelcomeInfo(float, float, __bool8) */

void dice::bf::menu::BriefingMenu::setWelcomeInfo
               (double param_1,double param_2,int param_3,undefined8 param_4,undefined8 param_5,
               char param_6)

{
  ulonglong uVar1;
  char cStack00000027;
  string asStack_114 [12];
  menu amStack_108 [12];
  menu amStack_fc [12];
  string asStack_f0 [12];
  string asStack_e4 [12];
  string asStack_d8 [12];
  string asStack_cc [12];
  menu amStack_c0 [12];
  string asStack_b4 [12];
  menu amStack_a8 [12];
  string asStack_9c [12];
  menu amStack_90 [12];
  string asStack_84 [12];
  menu amStack_78 [12];
  menu amStack_6c [12];
  longlong local_60;
  longlong local_58;
  
  local_60 = (longlong)(int)param_1;
  local_58 = (longlong)(int)param_2;
  uVar1 = (ulonglong)(uint)(int)param_2;
  cStack00000027 = param_6;
  ref2::formatString((char *)asStack_114,"%d%c",(ulonglong)(uint)(int)param_1,0x25);
  stringToWideString(amStack_108,asStack_114);
  menu::set(amStack_fc,*(Ref2System **)(param_3 + 4),*(WstringData **)(param_3 + 0xb0),
            (wstring *)amStack_108);
  std::wstring::assign((wstring *)(param_3 + 0x38),(wstring *)amStack_fc);
  std::wstring::~wstring((wstring *)amStack_fc);
  std::wstring::~wstring((wstring *)amStack_108);
  std::string::~string(asStack_114);
  if (cStack00000027 == '\0') {
    std::string::string(asStack_d8,"INFO_MENU_ON");
    ref2::Locale::getWideLocale(asStack_cc);
    std::wstring::assign((wstring *)(param_3 + 0x44),(wstring *)asStack_cc);
    std::wstring::~wstring((wstring *)asStack_cc);
    std::string::~string(asStack_d8);
  }
  else {
    std::string::string(asStack_f0,"INFO_MENU_OFF");
    ref2::Locale::getWideLocale(asStack_e4);
    std::wstring::assign((wstring *)(param_3 + 0x44),(wstring *)asStack_e4);
    std::wstring::~wstring((wstring *)asStack_e4);
    std::string::~string(asStack_f0);
  }
  menu::set(amStack_c0,*(Ref2System **)(param_3 + 4),*(WstringData **)(param_3 + 0xb4),
            (wstring *)(param_3 + 0x44));
  std::wstring::~wstring((wstring *)amStack_c0);
  if (*(int *)(bfMenu + 0x4c8) == 0) {
    ref2::formatString((char *)asStack_b4,"%d",uVar1);
    stringToWideString(amStack_a8,asStack_b4);
    std::wstring::assign((wstring *)(param_3 + 0x50),(wstring *)amStack_a8);
    std::wstring::~wstring((wstring *)amStack_a8);
    std::string::~string(asStack_b4);
  }
  else {
    if (*(int *)(setup + 0x2a0) != 2) {
      if (*(int *)(setup + 0x2a0) != 4) {
        if ((*(int *)(setup + 0x2a0) == 1) || (*(int *)(setup + 0x2a0) == 3)) {
          ref2::formatString((char *)asStack_84,"%d",uVar1);
          stringToWideString(amStack_78,asStack_84);
          std::wstring::assign((wstring *)(param_3 + 0x50),(wstring *)amStack_78);
          std::wstring::~wstring((wstring *)amStack_78);
          std::string::~string(asStack_84);
        }
        goto LAB_004423a8;
      }
    }
    ref2::formatString((char *)asStack_9c,"%d%c",uVar1,0x25);
    stringToWideString(amStack_90,asStack_9c);
    std::wstring::assign((wstring *)(param_3 + 0x50),(wstring *)amStack_90);
    std::wstring::~wstring((wstring *)amStack_90);
    std::string::~string(asStack_9c);
  }
LAB_004423a8:
  menu::set(amStack_6c,*(Ref2System **)(param_3 + 4),*(WstringData **)(param_3 + 0xb8),
            (wstring *)(param_3 + 0x50));
  std::wstring::~wstring((wstring *)amStack_6c);
  return;
}


