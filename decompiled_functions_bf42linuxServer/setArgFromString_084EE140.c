// Original: setArgFromString
// Cleaned: setArgFromString
// Address: 0x084EE140


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::(anonymous namespace)::ConsoleClass361::setArgFromString(int, std::string const&)
    */

void __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass361::setArgFromString
          (ConsoleClass361 *this,int param_1,string *param_2)

{
  undefined *local_10c [2];
  undefined4 local_104 [20];
  int local_b4;
  undefined *local_b0;
  ios_base local_ac [156];
  
  if (param_1 == 1) {
    std::ios_base::ios_base(local_ac);
    local_b0 = (undefined *)0x8712490;
    std::istream::istream((istream *)local_10c,(streambuf *)(std::istringstream::VTT + 4));
    local_10c[0] = &DAT_087124e4;
    local_b0 = &DAT_087124f8;
    std::stringbuf::stringbuf((stringbuf *)local_104,param_2,8);
    std::ios::init((EVP_PKEY_CTX *)&local_b0);
    std::istream::operator>>((istream *)local_10c,&setArgFromString(int,std::string_const&)::arg);
    *(undefined4 **)(this + 0x20) = &setArgFromString(int,std::string_const&)::arg;
    local_10c[0] = &DAT_087124e4;
    local_b0 = &DAT_087124f8;
    local_104[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_b4 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_104);
    std::istream::~istream((istream *)local_10c);
    std::ios::~ios((ios *)&local_b0);
  }
  if (param_1 == 2) {
    if (setArgFromString(int,std::string_const&)::arg == '\0') {
      setArgFromString(int,std::string_const&)::arg = 0;
      _DAT_087754ac = 0;
      DAT_087754b0 = 0;
      setArgFromString(int,std::string_const&)::arg = '\x01';
      atexit(__tcf_56);
    }
    std::ios_base::ios_base(local_ac);
    local_b0 = (undefined *)0x8712490;
    std::istream::istream((istream *)local_10c,(streambuf *)(std::istringstream::VTT + 4));
    local_10c[0] = &DAT_087124e4;
    local_b0 = &DAT_087124f8;
    std::stringbuf::stringbuf((stringbuf *)local_104,param_2,8);
    std::ios::init((EVP_PKEY_CTX *)&local_b0);
    ai::operator>>((istream *)local_10c,(vector *)&setArgFromString(int,std::string_const&)::arg);
    *(undefined4 **)(this + 0x24) = &setArgFromString(int,std::string_const&)::arg;
    local_10c[0] = &DAT_087124e4;
    local_b0 = &DAT_087124f8;
    local_104[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_b4 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_104);
    std::istream::~istream((istream *)local_10c);
    std::ios::~ios((ios *)&local_b0);
  }
  return;
}

