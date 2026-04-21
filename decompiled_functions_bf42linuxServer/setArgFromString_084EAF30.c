// Original: setArgFromString
// Cleaned: setArgFromString
// Address: 0x084EAF30


/* dice::bf::ai::(anonymous namespace)::ConsoleClass344::setArgFromString(int, std::string const&)
    */

void __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass344::setArgFromString
          (ConsoleClass344 *this,int param_1,string *param_2)

{
  undefined *local_11c [2];
  undefined4 local_114 [20];
  int local_c4;
  undefined *local_c0;
  ios_base local_bc [172];
  
  if (param_1 == 1) {
    if (setArgFromString(int,std::string_const&)::arg == '\0') {
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      setArgFromString(int,std::string_const&)::arg = '\x01';
      setArgFromString(int,std::string_const&)::arg = &DAT_0871273c;
      atexit(__tcf_55);
    }
    std::ios_base::ios_base(local_bc);
    local_c0 = (undefined *)0x8712490;
    std::istream::istream((istream *)local_11c,(streambuf *)(std::istringstream::VTT + 4));
    local_11c[0] = &DAT_087124e4;
    local_c0 = &DAT_087124f8;
    std::stringbuf::stringbuf((stringbuf *)local_114,param_2,8);
    std::ios::init((EVP_PKEY_CTX *)&local_c0);
    std::operator>>((istream *)local_11c,(string *)&setArgFromString(int,std::string_const&)::arg);
    *(undefined1 ***)(this + 0x20) = &setArgFromString(int,std::string_const&)::arg;
    local_11c[0] = &DAT_087124e4;
    local_c0 = &DAT_087124f8;
    local_114[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_c4 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_114);
    std::istream::~istream((istream *)local_11c);
    std::ios::~ios((ios *)&local_c0);
  }
  if (param_1 == 2) {
    std::ios_base::ios_base(local_bc);
    local_c0 = (undefined *)0x8712490;
    std::istream::istream((istream *)local_11c,(streambuf *)(std::istringstream::VTT + 4));
    local_11c[0] = &DAT_087124e4;
    local_c0 = &DAT_087124f8;
    std::stringbuf::stringbuf((stringbuf *)local_114,param_2,8);
    std::ios::init((EVP_PKEY_CTX *)&local_c0);
    std::istream::operator>>
              ((istream *)local_11c,(bool *)&setArgFromString(int,std::string_const&)::arg);
    *(undefined1 **)(this + 0x24) = &setArgFromString(int,std::string_const&)::arg;
    local_11c[0] = &DAT_087124e4;
    local_c0 = &DAT_087124f8;
    local_114[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_c4 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_114);
    std::istream::~istream((istream *)local_11c);
    std::ios::~ios((ios *)&local_c0);
  }
  if (param_1 == 3) {
    std::ios_base::ios_base(local_bc);
    local_c0 = (undefined *)0x8712490;
    std::istream::istream((istream *)local_11c,(streambuf *)(std::istringstream::VTT + 4));
    local_11c[0] = &DAT_087124e4;
    local_c0 = &DAT_087124f8;
    std::stringbuf::stringbuf((stringbuf *)local_114,param_2,8);
    std::ios::init((EVP_PKEY_CTX *)&local_c0);
    std::istream::operator>>
              ((istream *)local_11c,(float *)&setArgFromString(int,std::string_const&)::arg);
    *(undefined4 **)(this + 0x28) = &setArgFromString(int,std::string_const&)::arg;
    local_11c[0] = &DAT_087124e4;
    local_c0 = &DAT_087124f8;
    local_114[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_c4 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_114);
    std::istream::~istream((istream *)local_11c);
    std::ios::~ios((ios *)&local_c0);
  }
  if (param_1 == 4) {
    std::ios_base::ios_base(local_bc);
    local_c0 = (undefined *)0x8712490;
    std::istream::istream((istream *)local_11c,(streambuf *)(std::istringstream::VTT + 4));
    local_11c[0] = &DAT_087124e4;
    local_c0 = &DAT_087124f8;
    std::stringbuf::stringbuf((stringbuf *)local_114,param_2,8);
    std::ios::init((EVP_PKEY_CTX *)&local_c0);
    std::istream::operator>>
              ((istream *)local_11c,(float *)&setArgFromString(int,std::string_const&)::arg);
    *(undefined4 **)(this + 0x2c) = &setArgFromString(int,std::string_const&)::arg;
    local_11c[0] = &DAT_087124e4;
    local_c0 = &DAT_087124f8;
    local_114[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_c4 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_114);
    std::istream::~istream((istream *)local_11c);
    std::ios::~ios((ios *)&local_c0);
  }
  if (param_1 == 5) {
    std::ios_base::ios_base(local_bc);
    local_c0 = (undefined *)0x8712490;
    std::istream::istream((istream *)local_11c,(streambuf *)(std::istringstream::VTT + 4));
    local_11c[0] = &DAT_087124e4;
    local_c0 = &DAT_087124f8;
    std::stringbuf::stringbuf((stringbuf *)local_114,param_2,8);
    std::ios::init((EVP_PKEY_CTX *)&local_c0);
    std::istream::operator>>
              ((istream *)local_11c,(float *)&setArgFromString(int,std::string_const&)::arg);
    *(undefined4 **)(this + 0x30) = &setArgFromString(int,std::string_const&)::arg;
    local_11c[0] = &DAT_087124e4;
    local_c0 = &DAT_087124f8;
    local_114[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_c4 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_114);
    std::istream::~istream((istream *)local_11c);
    std::ios::~ios((ios *)&local_c0);
  }
  if (param_1 == 6) {
    std::ios_base::ios_base(local_bc);
    local_c0 = (undefined *)0x8712490;
    std::istream::istream((istream *)local_11c,(streambuf *)(std::istringstream::VTT + 4));
    local_11c[0] = &DAT_087124e4;
    local_c0 = &DAT_087124f8;
    std::stringbuf::stringbuf((stringbuf *)local_114,param_2,8);
    std::ios::init((EVP_PKEY_CTX *)&local_c0);
    std::istream::operator>>
              ((istream *)local_11c,(float *)&setArgFromString(int,std::string_const&)::arg);
    *(undefined4 **)(this + 0x34) = &setArgFromString(int,std::string_const&)::arg;
    local_11c[0] = &DAT_087124e4;
    local_c0 = &DAT_087124f8;
    local_114[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_c4 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_114);
    std::istream::~istream((istream *)local_11c);
    std::ios::~ios((ios *)&local_c0);
  }
  if (param_1 == 7) {
    std::ios_base::ios_base(local_bc);
    local_c0 = (undefined *)0x8712490;
    std::istream::istream((istream *)local_11c,(streambuf *)(std::istringstream::VTT + 4));
    local_11c[0] = &DAT_087124e4;
    local_c0 = &DAT_087124f8;
    std::stringbuf::stringbuf((stringbuf *)local_114,param_2,8);
    std::ios::init((EVP_PKEY_CTX *)&local_c0);
    std::istream::operator>>
              ((istream *)local_11c,(float *)&setArgFromString(int,std::string_const&)::arg);
    *(undefined4 **)(this + 0x38) = &setArgFromString(int,std::string_const&)::arg;
    local_11c[0] = &DAT_087124e4;
    local_c0 = &DAT_087124f8;
    local_114[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_c4 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_114);
    std::istream::~istream((istream *)local_11c);
    std::ios::~ios((ios *)&local_c0);
  }
  if (param_1 == 8) {
    std::ios_base::ios_base(local_bc);
    local_c0 = (undefined *)0x8712490;
    std::istream::istream((istream *)local_11c,(streambuf *)(std::istringstream::VTT + 4));
    local_11c[0] = &DAT_087124e4;
    local_c0 = &DAT_087124f8;
    std::stringbuf::stringbuf((stringbuf *)local_114,param_2,8);
    std::ios::init((EVP_PKEY_CTX *)&local_c0);
    std::istream::operator>>
              ((istream *)local_11c,(bool *)&setArgFromString(int,std::string_const&)::arg);
    *(undefined1 **)(this + 0x3c) = &setArgFromString(int,std::string_const&)::arg;
    local_11c[0] = &DAT_087124e4;
    local_c0 = &DAT_087124f8;
    local_114[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_c4 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_114);
    std::istream::~istream((istream *)local_11c);
    std::ios::~ios((ios *)&local_c0);
  }
  if (param_1 == 9) {
    std::ios_base::ios_base(local_bc);
    local_c0 = (undefined *)0x8712490;
    std::istream::istream((istream *)local_11c,(streambuf *)(std::istringstream::VTT + 4));
    local_11c[0] = &DAT_087124e4;
    local_c0 = &DAT_087124f8;
    std::stringbuf::stringbuf((stringbuf *)local_114,param_2,8);
    std::ios::init((EVP_PKEY_CTX *)&local_c0);
    std::istream::operator>>((istream *)local_11c,&setArgFromString(int,std::string_const&)::arg);
    *(undefined4 **)(this + 0x40) = &setArgFromString(int,std::string_const&)::arg;
    local_11c[0] = &DAT_087124e4;
    local_c0 = &DAT_087124f8;
    local_114[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_c4 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_114);
    std::istream::~istream((istream *)local_11c);
    std::ios::~ios((ios *)&local_c0);
  }
  if (param_1 == 10) {
    std::ios_base::ios_base(local_bc);
    local_c0 = (undefined *)0x8712490;
    std::istream::istream((istream *)local_11c,(streambuf *)(std::istringstream::VTT + 4));
    local_11c[0] = &DAT_087124e4;
    local_c0 = &DAT_087124f8;
    std::stringbuf::stringbuf((stringbuf *)local_114,param_2,8);
    std::ios::init((EVP_PKEY_CTX *)&local_c0);
    std::istream::operator>>((istream *)local_11c,&setArgFromString(int,std::string_const&)::arg);
    *(undefined4 **)(this + 0x44) = &setArgFromString(int,std::string_const&)::arg;
    local_11c[0] = &DAT_087124e4;
    local_c0 = &DAT_087124f8;
    local_114[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_c4 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_114);
    std::istream::~istream((istream *)local_11c);
    std::ios::~ios((ios *)&local_c0);
  }
  return;
}

