/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::copyProfile
 * Entry: 005e1ff4
 * Naming: semantic
 */


/* dice::bf::Setup::copyProfile(std::string, std::string, int) */

void __thiscall
dice::bf::Setup::copyProfile(undefined8 param_1,char *param_2,char *param_3,int param_4)

{
  string asStack_270 [12];
  string asStack_264 [12];
  string asStack_258 [12];
  string asStack_24c [12];
  string asStack_240 [12];
  string asStack_234 [12];
  string asStack_228 [12];
  string asStack_21c [12];
  string asStack_210 [12];
  string asStack_204 [12];
  string asStack_1f8 [12];
  string asStack_1ec [12];
  string asStack_1e0 [12];
  string asStack_1d4 [12];
  string asStack_1c8 [12];
  string asStack_1bc [12];
  string asStack_1b0 [12];
  string asStack_1a4 [12];
  string asStack_198 [12];
  string asStack_18c [12];
  string asStack_180 [12];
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
  string asStack_f0 [12];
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
  string asStack_54 [12];
  string asStack_48 [12];
  string asStack_3c [12];
  string asStack_30 [48];
  
  std::operator+(asStack_258,param_2);
  std::string::string(asStack_24c,"/");
  std::operator+(asStack_270,asStack_258,asStack_24c);
  std::string::~string(asStack_24c);
  std::string::~string(asStack_258);
  std::operator+(asStack_240,param_3);
  std::string::string(asStack_234,"/");
  std::operator+(asStack_264,asStack_240,asStack_234);
  std::string::~string(asStack_234);
  std::string::~string(asStack_240);
  std::operator+(asStack_228,(char *)asStack_270);
  std::operator+(asStack_21c,(char *)asStack_264);
  (**(code **)(*ref2::io::fileManager + 0x1c))(ref2::io::fileManager,asStack_228,asStack_21c,0);
  std::string::~string(asStack_21c);
  std::string::~string(asStack_228);
  std::operator+(asStack_210,(char *)asStack_270);
  std::operator+(asStack_204,(char *)asStack_264);
  (**(code **)(*ref2::io::fileManager + 0x1c))(ref2::io::fileManager,asStack_210,asStack_204,0);
  std::string::~string(asStack_204);
  std::string::~string(asStack_210);
  std::operator+(asStack_1f8,(char *)asStack_270);
  std::operator+(asStack_1ec,(char *)asStack_264);
  (**(code **)(*ref2::io::fileManager + 0x1c))(ref2::io::fileManager,asStack_1f8,asStack_1ec,0);
  std::string::~string(asStack_1ec);
  std::string::~string(asStack_1f8);
  std::operator+(asStack_1e0,(char *)asStack_270);
  std::operator+(asStack_1d4,(char *)asStack_264);
  (**(code **)(*ref2::io::fileManager + 0x1c))(ref2::io::fileManager,asStack_1e0,asStack_1d4,0);
  std::string::~string(asStack_1d4);
  std::string::~string(asStack_1e0);
  std::operator+(asStack_1c8,(char *)asStack_264);
  removeWriteProtection(asStack_1c8);
  std::string::~string(asStack_1c8);
  std::operator+(asStack_1bc,(char *)asStack_264);
  removeWriteProtection(asStack_1bc);
  std::string::~string(asStack_1bc);
  std::operator+(asStack_1b0,(char *)asStack_264);
  removeWriteProtection(asStack_1b0);
  std::string::~string(asStack_1b0);
  std::operator+(asStack_1a4,(char *)asStack_264);
  removeWriteProtection(asStack_1a4);
  std::string::~string(asStack_1a4);
  if (param_4 == 1) {
    std::operator+(asStack_198,param_2);
    std::operator+(asStack_18c,param_3);
    (**(code **)(*ref2::io::fileManager + 0x1c))(ref2::io::fileManager,asStack_198,asStack_18c,0);
    std::string::~string(asStack_18c);
    std::string::~string(asStack_198);
    std::operator+(asStack_180,param_2);
    std::operator+(asStack_174,param_3);
    (**(code **)(*ref2::io::fileManager + 0x1c))(ref2::io::fileManager,asStack_180,asStack_174,0);
    std::string::~string(asStack_174);
    std::string::~string(asStack_180);
    std::operator+(asStack_168,param_2);
    std::operator+(asStack_15c,param_3);
    (**(code **)(*ref2::io::fileManager + 0x1c))(ref2::io::fileManager,asStack_168,asStack_15c,0);
    std::string::~string(asStack_15c);
    std::string::~string(asStack_168);
    std::operator+(asStack_150,param_2);
    std::operator+(asStack_144,param_3);
    (**(code **)(*ref2::io::fileManager + 0x1c))(ref2::io::fileManager,asStack_150,asStack_144,0);
    std::string::~string(asStack_144);
    std::string::~string(asStack_150);
  }
  else if (param_4 == 2) {
    std::operator+(asStack_138,param_2);
    std::operator+(asStack_12c,param_3);
    (**(code **)(*ref2::io::fileManager + 0x1c))(ref2::io::fileManager,asStack_138,asStack_12c,0);
    std::string::~string(asStack_12c);
    std::string::~string(asStack_138);
    std::operator+(asStack_120,param_2);
    std::operator+(asStack_114,param_3);
    (**(code **)(*ref2::io::fileManager + 0x1c))(ref2::io::fileManager,asStack_120,asStack_114,0);
    std::string::~string(asStack_114);
    std::string::~string(asStack_120);
    std::operator+(asStack_108,param_2);
    std::operator+(asStack_fc,param_3);
    (**(code **)(*ref2::io::fileManager + 0x1c))(ref2::io::fileManager,asStack_108,asStack_fc,0);
    std::string::~string(asStack_fc);
    std::string::~string(asStack_108);
    std::operator+(asStack_f0,param_2);
    std::operator+(asStack_e4,param_3);
    (**(code **)(*ref2::io::fileManager + 0x1c))(ref2::io::fileManager,asStack_f0,asStack_e4,0);
    std::string::~string(asStack_e4);
    std::string::~string(asStack_f0);
  }
  else if (param_4 == 3) {
    std::operator+(asStack_d8,param_2);
    std::operator+(asStack_cc,param_3);
    (**(code **)(*ref2::io::fileManager + 0x1c))(ref2::io::fileManager,asStack_d8,asStack_cc,0);
    std::string::~string(asStack_cc);
    std::string::~string(asStack_d8);
    std::operator+(asStack_c0,param_2);
    std::operator+(asStack_b4,param_3);
    (**(code **)(*ref2::io::fileManager + 0x1c))(ref2::io::fileManager,asStack_c0,asStack_b4,0);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
    std::operator+(asStack_a8,param_2);
    std::operator+(asStack_9c,param_3);
    (**(code **)(*ref2::io::fileManager + 0x1c))(ref2::io::fileManager,asStack_a8,asStack_9c,0);
    std::string::~string(asStack_9c);
    std::string::~string(asStack_a8);
    std::operator+(asStack_90,param_2);
    std::operator+(asStack_84,param_3);
    (**(code **)(*ref2::io::fileManager + 0x1c))(ref2::io::fileManager,asStack_90,asStack_84,0);
    std::string::~string(asStack_84);
    std::string::~string(asStack_90);
  }
  std::operator+(asStack_78,param_3);
  removeWriteProtection(asStack_78);
  std::string::~string(asStack_78);
  std::operator+(asStack_6c,param_3);
  removeWriteProtection(asStack_6c);
  std::string::~string(asStack_6c);
  std::operator+(asStack_60,param_3);
  removeWriteProtection(asStack_60);
  std::string::~string(asStack_60);
  std::operator+(asStack_54,param_3);
  removeWriteProtection(asStack_54);
  std::string::~string(asStack_54);
  std::operator+(asStack_48,param_2);
  std::operator+(asStack_3c,param_3);
  (**(code **)(*ref2::io::fileManager + 0x1c))(ref2::io::fileManager,asStack_48,asStack_3c,0);
  std::string::~string(asStack_3c);
  std::string::~string(asStack_48);
  std::operator+(asStack_30,param_3);
  removeWriteProtection(asStack_30);
  std::string::~string(asStack_30);
  std::string::~string(asStack_264);
  std::string::~string(asStack_270);
  return;
}


