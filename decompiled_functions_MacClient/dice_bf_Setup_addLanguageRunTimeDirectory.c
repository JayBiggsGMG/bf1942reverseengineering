/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::addLanguageRunTimeDirectory
 * Entry: 005e2ddc
 * Naming: semantic
 */


/* dice::bf::Setup::addLanguageRunTimeDirectory(std::string const&) */

void __thiscall dice::bf::Setup::addLanguageRunTimeDirectory(Setup *this,string *param_1)

{
  string asStack_40 [12];
  SoundOptions aSStack_34 [12];
  string asStack_28 [40];
  
  std::string::string(asStack_40,param_1);
  if ((*(int *)(this + 0xc4) != 0) && (*(char *)(*(int *)(menu::menuManager + 0x10) + 0x1d) != '\0')
     ) {
    menu::SoundOptions::getDefaultLanguage(aSStack_34);
    std::string::assign(asStack_40,(string *)aSStack_34);
    std::string::~string((string *)aSStack_34);
  }
  std::string::string(asStack_28,"Language");
  __ZN4dice2bf17SoundScriptParser19addRunTimeDirectoryERKSsS4_(asStack_28,asStack_40);
  std::string::~string(asStack_28);
  std::string::~string(asStack_40);
  return;
}


