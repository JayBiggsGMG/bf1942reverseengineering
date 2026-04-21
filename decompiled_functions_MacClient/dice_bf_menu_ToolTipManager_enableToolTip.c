/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::ToolTipManager::enableToolTip
 * Entry: 0046546c
 * Naming: semantic
 */


/* dice::bf::menu::ToolTipManager::enableToolTip(dice::bf::menu::ToolTipIndex, std::string, float,
   __bool8, int, dice::bf::menu::ToolTipPrio, __bool8) */

ulonglong dice::bf::menu::ToolTipManager::enableToolTip
                    (double param_1,ToolTipManager *param_2,undefined8 param_3,string *param_4,
                    undefined8 param_5,undefined1 param_6,undefined4 param_7,undefined4 param_8,
                    undefined1 param_9)

{
  bool bVar1;
  int *piVar2;
  ulonglong uVar3;
  int iVar4;
  string *psStack00000020;
  float fStack00000024;
  undefined1 uStack0000002b;
  undefined4 uStack0000002c;
  undefined4 uStack00000030;
  undefined1 uStack00000037;
  ToolTipManager *local_220;
  int *local_21c;
  ToolTipManager *local_218;
  ToolTipManager *local_214;
  int *local_210;
  ToolTipManager *local_20c;
  ToolTipManager *local_208;
  undefined1 auStack_204 [4];
  ToolTipManager *local_200;
  ToolTipManager *local_1fc;
  ToolTipManager *local_1f8;
  ToolTipManager *local_1f4;
  ToolTipManager *local_1f0;
  ToolTipManager *local_1ec;
  string *local_1e8;
  ToolTipManager *local_1e4;
  ToolTipManager **local_1e0;
  int local_1dc;
  int local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  string *local_1cc;
  wstring *local_1c8;
  wstring *local_1c4;
  string *local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  string *local_1b4;
  string asStack_1b0 [12];
  string asStack_1a4 [12];
  menu amStack_198 [12];
  string asStack_18c [12];
  string asStack_180 [12];
  menu amStack_174 [12];
  wstring awStack_168 [12];
  wstring awStack_15c [12];
  string asStack_150 [12];
  string asStack_144 [12];
  wstring awStack_138 [12];
  menu amStack_12c [12];
  wstring awStack_120 [12];
  menu amStack_114 [12];
  wstring awStack_108 [12];
  menu amStack_fc [12];
  wstring awStack_f0 [12];
  wstring awStack_e4 [12];
  menu amStack_d8 [12];
  string asStack_cc [12];
  string asStack_c0 [12];
  string asStack_b4 [12];
  menu amStack_a8 [12];
  string asStack_9c [12];
  string asStack_90 [12];
  wstring awStack_84 [12];
  wstring awStack_78 [12];
  string asStack_6c [12];
  string asStack_60 [12];
  wstring awStack_54 [84];
  
  fStack00000024 = (float)param_1;
  local_21c = (int *)0x0;
  uVar3 = 0xa554a0;
  local_218 = *(ToolTipManager **)(param_2 + 0x1b8);
  local_220 = local_218;
  while( true ) {
    local_214 = param_2 + 0x1b4;
    iVar4 = (int)param_3;
    piVar2 = local_21c;
    if (local_220 == local_214) break;
    local_1f0 = local_220 + 8;
    piVar2 = *(int **)(local_220 + 8);
    if (**(int **)(local_220 + 8) == iVar4) break;
    local_220 = *(ToolTipManager **)(local_220 + 4);
  }
  local_21c = piVar2;
  psStack00000020 = param_4;
  uStack0000002b = param_6;
  uStack0000002c = param_7;
  uStack00000030 = param_8;
  uStack00000037 = param_9;
  local_20c = local_218;
  local_208 = local_214;
  local_1f8 = local_218;
  local_1f4 = local_214;
  local_1ec = local_214;
  if (local_21c == (int *)0x0) {
    local_210 = operator_new(0x28);
    bVar1 = local_210 != (int *)0x0;
    if (bVar1) {
      std::string::string(asStack_1b0,psStack00000020);
      local_1e8 = asStack_1b0;
      ToolTip::ToolTip((ToolTip *)(double)fStack00000024,local_210,param_3,uStack00000030,
                       uStack00000037,local_1e8,uStack0000002b);
    }
    local_21c = local_210;
    if (bVar1) {
      std::string::~string(asStack_1b0);
    }
    local_200 = param_2 + 0x1b4;
    local_1e0 = &local_200;
    local_1fc = local_200;
    local_1e4 = local_200;
    uVar3 = std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                      (auStack_204,param_2 + 0x1b0,local_1e0,&local_21c);
  }
  if ((((*(char *)(local_21c + 1) == '\0') || (*(char *)((int)local_21c + 5) != '\0')) &&
      (local_1dc = *(int *)(menuManager + 0xc), *(char *)(local_1dc + 0x1c) != '\0')) &&
     ((param_2[8] == (ToolTipManager)0x0 ||
      (((*(int *)(param_2 + 0xc) != iVar4 && (*(int *)(param_2 + 0x1d4) != 0)) &&
       (uVar3 = (ulonglong)(uint)local_21c[2],
       *(int *)(*(int *)(param_2 + 0x1d4) + 8) <= local_21c[2])))))) {
    *(int *)(bfMenu + 0x178) = *(int *)(bfMenu + 0x178) + 1;
    *(int **)(param_2 + 0x1d4) = local_21c;
    *(undefined1 *)((int)local_21c + 5) = 0;
    *(int *)(param_2 + 0xc) = iVar4;
    param_2[8] = (ToolTipManager)0x1;
    *(float *)(param_2 + 0x10) = 0.0;
    *(int *)(param_2 + 0x14) = local_21c[3];
    local_1d8 = local_1dc;
    ref2::Locale::getWideLocale(asStack_1a4);
    menu::set(amStack_198,*(Ref2System **)(param_2 + 4),*(WstringData **)(param_2 + 0x28),
              (wstring *)asStack_1a4);
    std::wstring::assign((wstring *)(param_2 + 0x1c),(wstring *)amStack_198);
    std::wstring::~wstring((wstring *)amStack_198);
    std::wstring::~wstring((wstring *)asStack_1a4);
    std::operator+(asStack_18c,(char *)(local_21c + 5));
    ref2::Locale::getWideLocale(asStack_180);
    menu::set(amStack_174,*(Ref2System **)(param_2 + 4),*(WstringData **)(param_2 + 0x178),
              (wstring *)asStack_180);
    std::wstring::assign((wstring *)(param_2 + 0x16c),(wstring *)amStack_174);
    std::wstring::~wstring((wstring *)amStack_174);
    std::wstring::~wstring((wstring *)asStack_180);
    std::string::~string(asStack_18c);
    param_2[0x18] = *(ToolTipManager *)(local_21c + 4);
    local_1d4 = *(undefined4 *)(menuManager + 0x18);
    local_1d0 = local_1d4;
    Controls::getToolTipKey();
    std::operator+(awStack_15c,(wchar_t *)awStack_168);
    std::string::string(asStack_150,"TOOLTIP_CLOSE");
    local_1cc = asStack_150;
    ref2::Locale::getWideLocale(asStack_144);
    std::operator+(awStack_138,awStack_15c,asStack_144);
    menu::set(amStack_12c,*(Ref2System **)(param_2 + 4),*(WstringData **)(param_2 + 0x188),
              awStack_138);
    std::wstring::assign((wstring *)(param_2 + 0x17c),(wstring *)amStack_12c);
    std::wstring::~wstring((wstring *)amStack_12c);
    std::wstring::~wstring(awStack_138);
    std::wstring::~wstring((wstring *)asStack_144);
    std::string::~string(asStack_150);
    std::wstring::~wstring(awStack_15c);
    std::wstring::~wstring(awStack_168);
    for (iVar4 = 0; iVar4 < 10; iVar4 = iVar4 + 1) {
      std::wstring::wstring(awStack_120,L"");
      local_1c8 = awStack_120;
      menu::set(amStack_114,*(Ref2System **)(param_2 + 4),
                *(WstringData **)(param_2 + iVar4 * 4 + 0x144),local_1c8);
      std::wstring::assign((wstring *)(param_2 + iVar4 * 0xc + 0xcc),(wstring *)amStack_114);
      std::wstring::~wstring((wstring *)amStack_114);
      std::wstring::~wstring(awStack_120);
      std::wstring::wstring(awStack_108,L"");
      local_1c4 = awStack_108;
      menu::set(amStack_fc,*(Ref2System **)(param_2 + 4),
                *(WstringData **)(param_2 + iVar4 * 4 + 0xa4),local_1c4);
      std::wstring::assign((wstring *)(param_2 + iVar4 * 0xc + 0x2c),(wstring *)amStack_fc);
      std::wstring::~wstring((wstring *)amStack_fc);
      std::wstring::~wstring(awStack_108);
    }
    for (uVar3 = 0; iVar4 = (int)uVar3, iVar4 < local_21c[9]; uVar3 = uVar3 + 1) {
      getToolTipKeyString(awStack_f0,param_2,param_3,uVar3);
      std::operator+(awStack_e4,(wchar_t *)awStack_f0);
      menu::set(amStack_d8,*(Ref2System **)(param_2 + 4),
                *(WstringData **)(param_2 + (int)((uVar3 & 0xffffffff) << 2) + 0x144),awStack_e4);
      std::wstring::assign((wstring *)(param_2 + iVar4 * 0xc + 0xcc),(wstring *)amStack_d8);
      std::wstring::~wstring((wstring *)amStack_d8);
      std::wstring::~wstring(awStack_e4);
      std::wstring::~wstring(awStack_f0);
      ref2::formatString((char *)asStack_cc,"_%d",uVar3 + 1);
      std::operator+(asStack_c0,local_21c + 5,asStack_cc);
      ref2::Locale::getWideLocale(asStack_b4);
      menu::set(amStack_a8,*(Ref2System **)(param_2 + 4),
                *(WstringData **)(param_2 + (int)((uVar3 & 0xffffffff) << 2) + 0xa4),
                (wstring *)asStack_b4);
      std::wstring::assign((wstring *)(param_2 + iVar4 * 0xc + 0x2c),(wstring *)amStack_a8);
      std::wstring::~wstring((wstring *)amStack_a8);
      std::wstring::~wstring((wstring *)asStack_b4);
      std::string::~string(asStack_c0);
      std::string::~string(asStack_cc);
    }
    std::string::string(asStack_9c,"TOOLTIP_ON");
    local_1c0 = asStack_9c;
    ref2::Locale::getWideLocale(asStack_90);
    local_1bc = *(undefined4 *)(menuManager + 0x18);
    local_1b8 = local_1bc;
    Controls::getToolTipKey();
    std::operator+(awStack_78,(wchar_t *)awStack_84);
    std::string::string(asStack_6c,"TOOLTIP_CLOSE");
    local_1b4 = asStack_6c;
    ref2::Locale::getWideLocale(asStack_60);
    std::operator+(awStack_54,awStack_78,asStack_60);
    enableToolTipText(param_2,asStack_90,awStack_54);
    std::wstring::~wstring(awStack_54);
    std::wstring::~wstring((wstring *)asStack_60);
    std::string::~string(asStack_6c);
    std::wstring::~wstring(awStack_78);
    std::wstring::~wstring(awStack_84);
    std::wstring::~wstring((wstring *)asStack_90);
    uVar3 = std::string::~string(asStack_9c);
  }
  return uVar3;
}


