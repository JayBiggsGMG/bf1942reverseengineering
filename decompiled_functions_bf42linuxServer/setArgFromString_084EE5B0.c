// Original: setArgFromString
// Cleaned: setArgFromString
// Address: 0x084EE5B0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass362::setArgFromString(int, std::string const&)
    */

void __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass362::setArgFromString
          (ConsoleClass362 *this,int param_1,string *param_2)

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
      setArgFromString(int,std::string_const&)::arg =
           std::
           __simple_alloc<std::_List_node<dice::ref2::Vec2>,std::__default_alloc_template<true,0>>::
           allocate(1);
      *(int *)setArgFromString(int,std::string_const&)::arg =
           setArgFromString(int,std::string_const&)::arg;
      *(int *)(setArgFromString(int,std::string_const&)::arg + 4) =
           setArgFromString(int,std::string_const&)::arg;
      setArgFromString(int,std::string_const&)::arg = '\x01';
      atexit(__tcf_57);
    }
    std::ios_base::ios_base(local_ac);
    local_b0 = (undefined *)0x8712490;
    std::istream::istream((istream *)local_10c,(streambuf *)(std::istringstream::VTT + 4));
    local_10c[0] = &DAT_087124e4;
    local_b0 = &DAT_087124f8;
    std::stringbuf::stringbuf((stringbuf *)local_104,param_2,8);
    std::ios::init((EVP_PKEY_CTX *)&local_b0);
    ai::operator>>((istream *)local_10c,(list *)&setArgFromString(int,std::string_const&)::arg);
    *(int **)(this + 0x24) = &setArgFromString(int,std::string_const&)::arg;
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

