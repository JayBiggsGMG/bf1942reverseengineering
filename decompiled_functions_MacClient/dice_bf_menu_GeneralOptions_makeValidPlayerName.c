/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::GeneralOptions::makeValidPlayerName
 * Entry: 00491068
 * Naming: semantic
 */


/* dice::bf::menu::GeneralOptions::makeValidPlayerName(std::string const&) */

void __thiscall
dice::bf::menu::GeneralOptions::makeValidPlayerName(GeneralOptions *this,string *param_1)

{
  string sVar1;
  ulong uVar2;
  uint uVar3;
  string *psVar4;
  string asStack_60 [12];
  string asStack_54 [84];
  
  for (uVar3 = 0; uVar3 < 3; uVar3 = uVar3 + 1) {
    *(undefined4 *)(this + uVar3 * 4) = 0;
  }
  if ((longlong)(-(((ulonglong)(byte)*param_1 << 0x20) >> 0x27) << 0x20) < 0) {
    uVar2 = *(ulong *)(param_1 + 4);
  }
  else {
    uVar2 = (byte)*param_1 & 0x7f;
  }
  std::string::reserve((string *)this,uVar2);
  if ((longlong)(-(((ulonglong)(byte)*param_1 << 0x20) >> 0x27) << 0x20) < 0) {
    psVar4 = *(string **)(param_1 + 8);
  }
  else {
    psVar4 = param_1 + 1;
  }
  do {
    while( true ) {
      if (*psVar4 == (string)0x0) {
        if ((longlong)(-(((ulonglong)(byte)*this << 0x20) >> 0x27) << 0x20) < 0) {
          uVar3 = *(uint *)(this + 4);
        }
        else {
          uVar3 = (byte)*this & 0x7f;
        }
        if (uVar3 == 0) {
          std::string::string(asStack_60,"DEFAULT_PLAYER_NAME");
          ref2::Locale::getAnsiLocale(asStack_54);
          std::string::assign((string *)this,asStack_54);
          std::string::~string(asStack_54);
          std::string::~string(asStack_60);
        }
        return;
      }
      sVar1 = *psVar4;
      if (sVar1 != (string)0x22) break;
LAB_0049117c:
      psVar4 = psVar4 + 1;
    }
    if ('!' < (char)sVar1) {
      if (sVar1 != (string)0x5c) goto LAB_00491184;
      goto LAB_0049117c;
    }
    if ((sVar1 == (string)0xd) || (((char)sVar1 < '\r' && (sVar1 == (string)0xa))))
    goto LAB_0049117c;
LAB_00491184:
    sVar1 = *psVar4;
    psVar4 = psVar4 + 1;
    std::string::operator+=((string *)this,(char)sVar1);
  } while( true );
}


