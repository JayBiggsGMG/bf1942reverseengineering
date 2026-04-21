/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::VoteFeedback::generateMsg
 * Entry: 005049c0
 * Naming: semantic
 */


/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* dice::bf::menu::VoteFeedback::generateMsg(dice::bf::menu::ActiveVote*) */

void __thiscall dice::bf::menu::VoteFeedback::generateMsg(VoteFeedback *this,ActiveVote *param_1)

{
  int iVar1;
  wostream *pwVar3;
  undefined8 uVar2;
  uint uVar4;
  double dVar5;
  string asStack_2c4 [12];
  wstring awStack_2b8 [12];
  wstring awStack_2ac [12];
  string asStack_2a0 [12];
  string asStack_294 [12];
  string asStack_288 [12];
  string asStack_27c [12];
  VoteFeedback aVStack_270 [12];
  string asStack_264 [12];
  string asStack_258 [12];
  string asStack_24c [12];
  string asStack_240 [12];
  string asStack_234 [12];
  string asStack_228 [12];
  string asStack_21c [12];
  VoteFeedback aVStack_210 [12];
  string asStack_204 [12];
  VoteFeedback aVStack_1f8 [12];
  string asStack_1ec [12];
  string asStack_1e0 [12];
  string asStack_1d4 [12];
  string asStack_1c8 [12];
  string asStack_1bc [12];
  string asStack_1b0 [12];
  string asStack_1a4 [12];
  VoteFeedback aVStack_198 [12];
  string asStack_18c [12];
  VoteFeedback aVStack_180 [12];
  menu amStack_174 [12];
  string asStack_168 [12];
  menu amStack_15c [12];
  string asStack_150 [12];
  string asStack_144 [12];
  string asStack_138 [12];
  string asStack_12c [12];
  string asStack_120 [12];
  string asStack_114 [12];
  string asStack_108 [12];
  string asStack_fc [12];
  string asStack_f0 [12];
  string asStack_e4 [12];
  wstring awStack_d8 [16];
  undefined **local_c8 [10];
  locale alStack_a0 [8];
  undefined1 local_98;
  undefined4 local_94;
  wstring awStack_90 [12];
  undefined **local_84 [15];
  longlong local_48;
  
  local_84[0] = &PTR__wios_0096fa58;
  std::wiostream::wiostream((wiostream *)local_c8,(wstreambuf *)&PTR_PTR_0096f9ac);
  local_c8[0] = &PTR__wstringstream_0096f8ec;
  local_84[0] = &PTR__wstringstream_0096f914;
  local_c8[2] = &PTR__wstringstream_0096f900;
  local_c8[3] = &PTR__wstreambuf_0096fa18;
  local_c8[4] = (undefined **)0x0;
  local_c8[5] = (undefined **)0x0;
  local_c8[6] = (undefined **)0x0;
  local_c8[7] = (undefined **)0x0;
  local_c8[8] = (undefined **)0x0;
  local_c8[9] = (undefined **)0x0;
  std::locale::locale(alStack_a0);
  local_c8[3] = &PTR__wstringbuf_0096f9d8;
  local_98 = 0x18;
  local_94 = 0;
  for (uVar4 = 0; uVar4 < 3; uVar4 = uVar4 + 1) {
    local_84[uVar4 - 3] = (undefined **)0x0;
  }
  dVar5 = (double)ref2::io::System::getExactTime();
  iVar1 = (int)((double)*(float *)(param_1 + 0x14) - dVar5);
  local_48 = (longlong)iVar1;
  if (iVar1 < 0) {
    endVote(this,*(int *)param_1);
    local_84[0] = &PTR__wstringstream_0096f914;
    local_c8[2] = &PTR__wstringstream_0096f900;
    local_c8[3] = &PTR__wstringbuf_0096f9d8;
    std::wstring::~wstring(awStack_90);
    local_c8[3] = &PTR__wstreambuf_0096fa18;
    std::locale::~locale(alStack_a0);
    *(undefined **)((int)local_c8 + *(int *)(PTR_PTR_0096f9ac + -0xc)) = PTR_PTR_0096f9c0;
    local_c8[2] = (undefined **)PTR_PTR_0096f9b8;
    *(undefined **)((int)local_c8 + *(int *)(PTR_PTR_0096f9b8 + -0xc) + 8) = PTR_PTR_0096f9bc;
    *(undefined **)((int)local_c8 + *(int *)(PTR_PTR_0096f9b0 + -0xc)) = PTR_PTR_0096f9b4;
    local_84[0] = &PTR__wios_0096fa58;
    std::ios_base::~ios_base((ios_base *)local_84);
  }
  else {
    if (*(int *)(param_1 + 4) == 0) {
      std::string::substr((ulong)asStack_2c4,(ulong)(this + 0x2c));
      std::string::string(asStack_2a0,"VOTEFEEDBACK_MAP");
      ref2::Locale::getWideLocale(asStack_294);
      std::string::string(asStack_288,"#MAPNAME#");
      std::string::string(asStack_27c,asStack_2c4);
      replaceTokenString(aVStack_270,asStack_294);
      std::operator<<(local_c8 + 2,aVStack_270);
      std::wstring::~wstring((wstring *)aVStack_270);
      std::string::~string(asStack_27c);
      std::string::~string(asStack_288);
      std::wstring::~wstring((wstring *)asStack_294);
      std::string::~string(asStack_2a0);
      std::string::~string(asStack_2c4);
    }
    else if (*(int *)(param_1 + 4) == 1) {
      std::string::string(asStack_264,"VOTEFEEDBACK_KICK");
      ref2::Locale::getWideLocale(asStack_258);
      std::string::string(asStack_24c,"#PLAYERNAME#");
      getPlayerName((int)asStack_240);
      std::string::substr((ulong)asStack_234,(ulong)asStack_240);
      std::operator+((char *)asStack_228,(string *)"\"");
      std::operator+(asStack_21c,(char *)asStack_228);
      replaceTokenString(aVStack_210,asStack_258,asStack_24c,asStack_21c);
      std::string::string(asStack_204,"#PLAYERID");
      replaceTokenString(aVStack_1f8,aVStack_210,asStack_204,*(undefined4 *)(param_1 + 0x10));
      std::operator<<(local_c8 + 2,aVStack_1f8);
      std::wstring::~wstring((wstring *)aVStack_1f8);
      std::string::~string(asStack_204);
      std::wstring::~wstring((wstring *)aVStack_210);
      std::string::~string(asStack_21c);
      std::string::~string(asStack_228);
      std::string::~string(asStack_234);
      std::string::~string(asStack_240);
      std::string::~string(asStack_24c);
      std::wstring::~wstring((wstring *)asStack_258);
      std::string::~string(asStack_264);
    }
    else if (*(int *)(param_1 + 4) == 2) {
      std::string::string(asStack_1ec,"VOTEFEEDBACK_TEAMKICK");
      ref2::Locale::getWideLocale(asStack_1e0);
      std::string::string(asStack_1d4,"#PLAYERNAME#");
      getPlayerName((int)asStack_1c8);
      std::string::substr((ulong)asStack_1bc,(ulong)asStack_1c8);
      std::operator+((char *)asStack_1b0,(string *)"\"");
      std::operator+(asStack_1a4,(char *)asStack_1b0);
      replaceTokenString(aVStack_198,asStack_1e0,asStack_1d4,asStack_1a4);
      std::string::string(asStack_18c,"#PLAYERID");
      replaceTokenString(aVStack_180,aVStack_198,asStack_18c,*(undefined4 *)(param_1 + 0x10));
      std::operator<<(local_c8 + 2,aVStack_180);
      std::wstring::~wstring((wstring *)aVStack_180);
      std::string::~string(asStack_18c);
      std::wstring::~wstring((wstring *)aVStack_198);
      std::string::~string(asStack_1a4);
      std::string::~string(asStack_1b0);
      std::string::~string(asStack_1bc);
      std::string::~string(asStack_1c8);
      std::string::~string(asStack_1d4);
      std::wstring::~wstring((wstring *)asStack_1e0);
      std::string::~string(asStack_1ec);
    }
    std::operator<<(local_c8 + 2,&DAT_007e58a0);
    if (*(int *)(param_1 + 4) == 0) {
      stringToWideString(amStack_174,(string *)(this + 0x38));
      std::string::substr((ulong)asStack_168,(ulong)(this + 0x44));
      stringToWideString(amStack_15c,asStack_168);
      pwVar3 = std::operator<<(local_c8 + 2,&DAT_007e58a8);
      pwVar3 = std::operator<<(pwVar3,amStack_174);
      pwVar3 = std::operator<<(pwVar3,&DAT_007e58b0);
      pwVar3 = std::operator<<(pwVar3,amStack_15c);
      std::operator<<(pwVar3,&DAT_007e58bc);
      std::wstring::~wstring((wstring *)amStack_15c);
      std::string::~string(asStack_168);
      std::wstring::~wstring((wstring *)amStack_174);
    }
    std::string::string(asStack_150,"VOTE_CAST");
    ref2::Locale::getWideLocale(asStack_144);
    std::string::string(asStack_138,"VOTE_NEEDED");
    ref2::Locale::getWideLocale(asStack_12c);
    pwVar3 = std::operator<<(local_c8 + 2,&DAT_007e58c8);
    uVar2 = std::wostream::operator<<(pwVar3,*(int *)(param_1 + 8));
    pwVar3 = std::operator<<(uVar2,&DAT_007e58d0);
    pwVar3 = std::operator<<(pwVar3,asStack_144);
    pwVar3 = std::operator<<(pwVar3,&DAT_007e58d8);
    uVar2 = std::wostream::operator<<(pwVar3,*(int *)(param_1 + 0xc));
    pwVar3 = std::operator<<(uVar2,&DAT_007e58d0);
    pwVar3 = std::operator<<(pwVar3,asStack_12c);
    std::operator<<(pwVar3,&DAT_007e58e8);
    std::wstring::~wstring((wstring *)asStack_12c);
    std::string::~string(asStack_138);
    std::wstring::~wstring((wstring *)asStack_144);
    std::string::~string(asStack_150);
    Controls::getKeyStringFromIndex((int)awStack_2b8);
    Controls::getKeyStringFromIndex((int)awStack_2ac);
    std::string::string(asStack_120,"VOTE_YES");
    ref2::Locale::getWideLocale(asStack_114);
    std::string::string(asStack_108,"VOTE_NO");
    ref2::Locale::getWideLocale(asStack_fc);
    std::string::string(asStack_f0,"VOTE_TIME_LEFT");
    ref2::Locale::getWideLocale(asStack_e4);
    pwVar3 = std::operator<<(local_c8 + 2,&DAT_007e58f0);
    pwVar3 = std::operator<<(pwVar3,asStack_114);
    pwVar3 = std::operator<<(pwVar3,&DAT_007e58a8);
    pwVar3 = std::operator<<(pwVar3,awStack_2b8);
    pwVar3 = std::operator<<(pwVar3,&DAT_007e5900);
    pwVar3 = std::operator<<(pwVar3,asStack_fc);
    pwVar3 = std::operator<<(pwVar3,&DAT_007e58a8);
    pwVar3 = std::operator<<(pwVar3,awStack_2ac);
    pwVar3 = std::operator<<(pwVar3,&DAT_007e5900);
    pwVar3 = std::operator<<(pwVar3,asStack_e4);
    pwVar3 = std::operator<<(pwVar3,&DAT_007e5910);
    uVar2 = std::wostream::operator<<(pwVar3,iVar1);
    std::operator<<(uVar2,&DAT_007e5920);
    std::wstring::~wstring((wstring *)asStack_e4);
    std::string::~string(asStack_f0);
    std::wstring::~wstring((wstring *)asStack_fc);
    std::string::~string(asStack_108);
    std::wstring::~wstring((wstring *)asStack_114);
    std::string::~string(asStack_120);
    std::wstringstream::str();
    setVoteMsg(this,awStack_d8);
    std::wstring::~wstring(awStack_d8);
    std::wstring::~wstring(awStack_2ac);
    std::wstring::~wstring(awStack_2b8);
    local_84[0] = &PTR__wstringstream_0096f914;
    local_c8[2] = &PTR__wstringstream_0096f900;
    local_c8[3] = &PTR__wstringbuf_0096f9d8;
    std::wstring::~wstring(awStack_90);
    local_c8[3] = &PTR__wstreambuf_0096fa18;
    std::locale::~locale(alStack_a0);
    *(undefined **)((int)local_c8 + *(int *)(PTR_PTR_0096f9ac + -0xc)) = PTR_PTR_0096f9c0;
    local_c8[2] = (undefined **)PTR_PTR_0096f9b8;
    *(undefined **)((int)local_c8 + *(int *)(PTR_PTR_0096f9b8 + -0xc) + 8) = PTR_PTR_0096f9bc;
    *(undefined **)((int)local_c8 + *(int *)(PTR_PTR_0096f9b0 + -0xc)) = PTR_PTR_0096f9b4;
    local_84[0] = &PTR__wios_0096fa58;
    std::ios_base::~ios_base((ios_base *)local_84);
  }
  return;
}


