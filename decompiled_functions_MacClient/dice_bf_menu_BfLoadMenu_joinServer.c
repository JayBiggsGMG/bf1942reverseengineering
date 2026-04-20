/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::BfLoadMenu::joinServer
 * Entry: 004c585c
 * Naming: semantic
 */


/* dice::bf::menu::BfLoadMenu::joinServer(std::string) */

void __thiscall dice::bf::menu::BfLoadMenu::joinServer(BfLoadMenu *this,byte *param_2)

{
  uint uVar1;
  string asStack_e4 [12];
  string asStack_d8 [12];
  string asStack_cc [12];
  string asStack_c0 [12];
  string asStack_b4 [12];
  string asStack_a8 [12];
  string asStack_9c [12];
  string asStack_90 [12];
  string asStack_84 [12];
  string asStack_78 [12];
  string asStack_6c [12];
  string asStack_60 [12];
  string asStack_54 [84];
  
  *(undefined4 *)(bfMenu + 0x4c8) = 2;
  if ((longlong)(-(((ulonglong)*param_2 << 0x20) >> 0x27) << 0x20) < 0) {
    param_2 = *(byte **)(param_2 + 8);
  }
  else {
    param_2 = param_2 + 1;
  }
  ref2::formatString((char *)asStack_e4,"+joinServer %s +isInternet %d",param_2,
                     (ulonglong)*(byte *)(bfMenu + 0x1f0));
  if ((longlong)(-(((ulonglong)(byte)this[0xc] << 0x20) >> 0x27) << 0x20) < 0) {
    uVar1 = *(uint *)(this + 0x10);
  }
  else {
    uVar1 = (byte)this[0xc] & 0x7f;
  }
  if (uVar1 == 0) {
    std::string::string(asStack_d8," +reconnectPassword ");
    std::operator+(asStack_cc,asStack_e4,asStack_d8);
    (**(code **)(*game + 0x120))(asStack_c0);
    std::operator+(asStack_b4,asStack_cc,asStack_c0);
    std::string::string(asStack_a8,"");
    Setup::restartBf1942exe(setup,asStack_b4,asStack_a8);
    std::string::~string(asStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
    std::string::~string(asStack_cc);
    std::string::~string(asStack_d8);
  }
  else {
    std::operator+((char *)asStack_9c,(string *)" +password ");
    std::string::string(asStack_90,asStack_9c);
    std::operator+(asStack_84,asStack_e4,asStack_90);
    std::string::string(asStack_78," +reconnectPassword ");
    std::operator+(asStack_6c,asStack_84,asStack_78);
    (**(code **)(*game + 0x120))(asStack_60);
    std::operator+(asStack_54,asStack_6c,asStack_60);
    std::string::string(asStack_a8,"");
    Setup::restartBf1942exe(setup,asStack_54,asStack_a8);
    std::string::~string(asStack_a8);
    std::string::~string(asStack_54);
    std::string::~string(asStack_60);
    std::string::~string(asStack_6c);
    std::string::~string(asStack_78);
    std::string::~string(asStack_84);
    std::string::~string(asStack_90);
    std::string::~string(asStack_9c);
  }
  std::string::~string(asStack_e4);
  return;
}


