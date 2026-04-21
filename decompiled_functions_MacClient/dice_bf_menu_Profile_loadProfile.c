/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Profile::loadProfile
 * Entry: 004f96cc
 * Naming: semantic
 */


/* dice::bf::menu::Profile::loadProfile() */

void __thiscall dice::bf::menu::Profile::loadProfile(Profile *this)

{
  char cVar1;
  string asStack_174 [12];
  string asStack_168 [12];
  string asStack_15c [12];
  string asStack_150 [12];
  string asStack_144 [12];
  string asStack_138 [12];
  string asStack_12c [12];
  string asStack_120 [12];
  string asStack_114 [12];
  string asStack_108 [12];
  string asStack_fc [12];
  string asStack_f0 [16];
  Debug aDStack_e0 [32];
  ostream aoStack_c0 [192];
  
  if (this[8] == (Profile)0x0) {
    std::string::string(asStack_174,"Settings/Profile.con");
    Setup::getValidLoadSettingsDir(asStack_168,setup);
    std::string::string(asStack_15c,"");
    std::string::string(asStack_150,"");
    std::string::string(asStack_144,"");
    std::string::string(asStack_138,"");
    std::string::string(asStack_12c,"");
    std::string::string(asStack_120,"");
    std::string::string(asStack_114,"");
    std::string::string(asStack_108,"");
    cVar1 = (**(code **)(*ref2::io::mainConsole + 0x24))(ref2::io::mainConsole,asStack_168);
    std::string::~string(asStack_108);
    std::string::~string(asStack_114);
    std::string::~string(asStack_120);
    std::string::~string(asStack_12c);
    std::string::~string(asStack_138);
    std::string::~string(asStack_144);
    std::string::~string(asStack_150);
    std::string::~string(asStack_15c);
    std::string::~string(asStack_168);
    std::string::~string(asStack_174);
    if (cVar1 == '\0') {
      std::string::string(asStack_fc,"");
      std::string::string(asStack_f0,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_e0,4,asStack_fc,0);
      std::operator<<(aoStack_c0,"Failed to load profile");
      ref2::Debug::~Debug(aDStack_e0);
      std::string::~string(asStack_f0);
      std::string::~string(asStack_fc);
      BfMenu::exit();
    }
    Controls::loadCommonControls(*(Controls **)(menuManager + 0x18));
    Controls::loadInfantryControls(*(Controls **)(menuManager + 0x18));
    Controls::loadLandSeaControls(*(Controls **)(menuManager + 0x18));
    Controls::loadAirControls(*(Controls **)(menuManager + 0x18));
    VideoOptions::resetVideoOptions();
    this[8] = (Profile)0x1;
    initProfile(this);
  }
  return;
}


