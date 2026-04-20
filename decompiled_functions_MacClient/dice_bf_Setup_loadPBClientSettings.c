/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::loadPBClientSettings
 * Entry: 005e4500
 * Naming: semantic
 */


/* dice::bf::Setup::loadPBClientSettings() */

void __thiscall dice::bf::Setup::loadPBClientSettings(Setup *this)

{
  char cVar1;
  string asStack_a0 [12];
  string asStack_94 [12];
  string asStack_88 [12];
  string asStack_7c [12];
  string asStack_70 [12];
  string asStack_64 [12];
  string asStack_58 [12];
  string asStack_4c [12];
  string asStack_40 [12];
  string asStack_34 [12];
  string asStack_28 [40];
  
  DAT_00a910f1 = 1;
  std::string::string(asStack_a0,"Settings/PBClient.con");
  getValidLoadSettingsDir(asStack_94,this,asStack_a0);
  std::string::string(asStack_88,"");
  std::string::string(asStack_7c,"");
  std::string::string(asStack_70,"");
  std::string::string(asStack_64,"");
  std::string::string(asStack_58,"");
  std::string::string(asStack_4c,"");
  std::string::string(asStack_40,"");
  std::string::string(asStack_34,"");
  (**(code **)(*ref2::io::mainConsole + 0x24))
            (ref2::io::mainConsole,asStack_94,asStack_88,asStack_7c,asStack_70,asStack_64,asStack_58
             ,asStack_4c);
  std::string::~string(asStack_34);
  std::string::~string(asStack_40);
  std::string::~string(asStack_4c);
  std::string::~string(asStack_58);
  std::string::~string(asStack_64);
  std::string::~string(asStack_70);
  std::string::~string(asStack_7c);
  std::string::~string(asStack_88);
  std::string::~string(asStack_94);
  std::string::~string(asStack_a0);
  DAT_00a910f1 = 0;
  std::string::string(asStack_28,"pb/pbcl.mac");
  cVar1 = (**(code **)(*ref2::io::fileManager + 0x10))(ref2::io::fileManager,asStack_28);
  std::string::~string(asStack_28);
  if (cVar1 == '\0') {
    setPunkBusterClientEnabled(setup,0);
  }
  return;
}


