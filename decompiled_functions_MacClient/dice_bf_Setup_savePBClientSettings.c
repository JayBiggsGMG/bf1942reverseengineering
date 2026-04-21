/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::savePBClientSettings
 * Entry: 005e46e8
 * Naming: semantic
 */


/* dice::bf::Setup::savePBClientSettings() */

void __thiscall dice::bf::Setup::savePBClientSettings(Setup *this)

{
  char cVar1;
  File aFStack_50 [4];
  string asStack_4c [12];
  string asStack_40 [12];
  string asStack_34 [12];
  string asStack_28 [40];
  
  if (DAT_00a910f1 == '\0') {
    ref2::io::File::File(aFStack_50);
    std::string::string(asStack_4c,"Settings/PBClient.con");
    getValidSaveSettingsDir(asStack_40,this,asStack_4c);
    cVar1 = ref2::io::File::open(aFStack_50,asStack_40,0,1,0);
    std::string::~string(asStack_40);
    std::string::~string(asStack_4c);
    if (cVar1 == '\0') {
      ref2::io::File::~File(aFStack_50);
    }
    else {
      std::string::string(asStack_34,"game.clientPunkBuster ");
      ref2::io::File::write(aFStack_50,asStack_34);
      std::string::~string(asStack_34);
      ref2::formatString((char *)asStack_28,"%d\n",(ulonglong)(byte)this[0x9d]);
      ref2::io::File::write(aFStack_50,asStack_28);
      std::string::~string(asStack_28);
      ref2::io::File::close(aFStack_50);
      ref2::io::File::~File(aFStack_50);
    }
  }
  return;
}


