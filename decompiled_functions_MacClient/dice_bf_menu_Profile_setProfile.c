/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Profile::setProfile
 * Entry: 004f938c
 * Naming: semantic
 */


/* dice::bf::menu::Profile::setProfile(std::string) */

void __thiscall dice::bf::menu::Profile::setProfile(Profile *this,undefined8 param_2)

{
  bool bVar1;
  char cVar4;
  string *this_00;
  ulong uVar2;
  int iVar3;
  Profile *pPVar5;
  string asStack_108 [12];
  string asStack_fc [12];
  string asStack_f0 [12];
  string asStack_e4 [12];
  string asStack_d8 [12];
  string asStack_cc [12];
  string asStack_c0 [12];
  menu amStack_b4 [12];
  string asStack_a8 [12];
  string asStack_9c [12];
  string asStack_90 [12];
  string asStack_84 [12];
  string asStack_78 [12];
  string asStack_6c [12];
  string asStack_60 [12];
  string asStack_54 [84];
  
  std::string::string(asStack_fc,"Settings/Profiles");
  std::string::string(asStack_f0,"/");
  std::operator+(asStack_e4);
  std::operator+(asStack_d8,asStack_e4,param_2);
  Setup::getValidLoadSettingsDir(asStack_108,setup,asStack_d8);
  std::string::~string(asStack_d8);
  std::string::~string(asStack_e4);
  std::string::~string(asStack_f0);
  std::string::~string(asStack_fc);
  bVar1 = true;
  cVar4 = (**(code **)(*ref2::io::fileManager + 0x10))(ref2::io::fileManager,asStack_108);
  this_00 = (string *)param_2;
  if (cVar4 == '\0') {
    std::string::assign(this_00,"Custom");
    bVar1 = false;
  }
  while( true ) {
    iVar3 = std::string::find(this_00,"_",0);
    if (iVar3 == -1) break;
    uVar2 = std::string::find_first_of(this_00,"_",0);
    std::string::replace(this_00,uVar2,1," ");
  }
  std::string::string(asStack_cc,this_00);
  getValidSaveProfileName(asStack_c0,this);
  menu::set(amStack_b4,*(Ref2System **)(this + 4),*(StringData **)(this + 0x18),asStack_c0);
  std::string::assign((string *)(this + 0xc),(string *)amStack_b4);
  std::string::~string((string *)amStack_b4);
  std::string::~string(asStack_c0);
  std::string::~string(asStack_cc);
  iVar3 = std::string::compare((string *)(this + 0xc),"Custom");
  if (iVar3 == 0) {
    std::string::string(asStack_a8,"Custom");
    ref2::Locale::getAnsiLocale(asStack_9c);
    std::string::assign((string *)(this + 0x1c),asStack_9c);
    std::string::~string(asStack_9c);
    std::string::~string(asStack_a8);
  }
  else {
    iVar3 = std::string::compare((string *)(this + 0xc),"Default");
    if (iVar3 == 0) {
      std::string::string(asStack_90,"Default");
      ref2::Locale::getAnsiLocale(asStack_84);
      std::string::assign((string *)(this + 0x1c),asStack_84);
      std::string::~string(asStack_84);
      std::string::~string(asStack_90);
    }
    else {
      std::string::assign((string *)(this + 0x1c),(string *)(this + 0xc));
    }
  }
  std::string::string(asStack_78,(string *)(this + 0x1c));
  getValidLoadProfileName(asStack_6c,this,asStack_78);
  std::string::assign((string *)(this + 0x1c),asStack_6c);
  std::string::~string(asStack_6c);
  std::string::~string(asStack_78);
  if ((longlong)(-(((ulonglong)(byte)this[0x1c] << 0x20) >> 0x27) << 0x20) < 0) {
    pPVar5 = *(Profile **)(this + 0x24);
  }
  else {
    pPVar5 = this + 0x1d;
  }
  (**(code **)(**(int **)(this + 0x28) + 0x44))
            (*(int **)(this + 0x28),*(undefined4 *)(this + 4),pPVar5);
  if (!bVar1) {
    saveProfile(this);
    std::string::string(asStack_60,"");
    std::string::string(asStack_54,"");
    Setup::restartBf1942exe(setup,asStack_60,asStack_54);
    std::string::~string(asStack_54);
    std::string::~string(asStack_60);
  }
  std::string::~string(asStack_108);
  return;
}


