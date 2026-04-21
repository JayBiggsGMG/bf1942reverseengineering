/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SoundOptions::getDefaultLanguage
 * Entry: 0049fd88
 * Naming: semantic
 */


/* dice::bf::menu::SoundOptions::getDefaultLanguage() */

void __thiscall dice::bf::menu::SoundOptions::getDefaultLanguage(SoundOptions *this)

{
  undefined4 uVar1;
  string asStack_50 [12];
  string asStack_44 [68];
  
  Setup::getLanguageStr();
  uVar1 = std::string::compare(asStack_50,"Japanese");
  std::string::~string(asStack_50);
  if ((ulonglong)(LZCOUNT(uVar1) << 0x20) >> 0x25 == 0) {
    Setup::getLanguageStr();
    uVar1 = std::string::compare(asStack_44,"German");
    std::string::~string(asStack_44);
    if ((ulonglong)(LZCOUNT(uVar1) << 0x20) >> 0x25 == 0) {
      std::string::string((string *)this,"UsEnglish");
    }
    else {
      std::string::string((string *)this,"German");
    }
  }
  else {
    std::string::string((string *)this,"Japanese");
  }
  return;
}


