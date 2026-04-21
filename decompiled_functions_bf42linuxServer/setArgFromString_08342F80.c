// Original: setArgFromString
// Cleaned: setArgFromString
// Address: 0x08342F80


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass63::setArgFromString(int,
   std::string const&) */

void __thiscall
dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass63::setArgFromString
          (ConsoleClass63 *this,int param_1,string *param_2)

{
  undefined *local_10c;
  undefined4 local_108;
  stringbuf local_104 [84];
  undefined *local_b0;
  ios_base local_ac [156];
  
  if (param_1 == 1) {
    std::ios_base::ios_base(local_ac);
    local_b0 = (undefined *)0x8712490;
    std::istream::istream((istream *)&local_10c,(streambuf *)(std::istringstream::VTT + 4));
    local_10c = &DAT_087124e4;
    local_b0 = &DAT_087124f8;
    std::stringbuf::stringbuf(local_104,param_2,8);
    std::ios::init((EVP_PKEY_CTX *)&local_b0);
    std::istream::operator>>
              ((istream *)&local_10c,(float *)&setArgFromString(int,std::string_const&)::arg);
    *(undefined4 **)(this + 0x20) = &setArgFromString(int,std::string_const&)::arg;
    local_10c = &DAT_087124e4;
    local_b0 = &DAT_087124f8;
    std::stringbuf::~stringbuf(local_104);
    local_10c = (undefined *)std::istringstream::VTT._4_4_;
    *(undefined4 *)((istream *)&local_10c + *(int *)(std::istringstream::VTT._4_4_ + -0xc)) =
         std::istringstream::VTT._8_4_;
    local_108 = 0;
    std::ios::~ios((ios *)&local_b0);
  }
  if (param_1 == 2) {
    std::ios_base::ios_base(local_ac);
    local_b0 = (undefined *)0x8712490;
    std::istream::istream((istream *)&local_10c,(streambuf *)(std::istringstream::VTT + 4));
    local_10c = &DAT_087124e4;
    local_b0 = &DAT_087124f8;
    std::stringbuf::stringbuf(local_104,param_2,8);
    std::ios::init((EVP_PKEY_CTX *)&local_b0);
    std::istream::operator>>
              ((istream *)&local_10c,(float *)&setArgFromString(int,std::string_const&)::arg);
    *(undefined4 **)(this + 0x24) = &setArgFromString(int,std::string_const&)::arg;
    local_10c = &DAT_087124e4;
    local_b0 = &DAT_087124f8;
    std::stringbuf::~stringbuf(local_104);
    local_10c = (undefined *)std::istringstream::VTT._4_4_;
    *(undefined4 *)((istream *)&local_10c + *(int *)(std::istringstream::VTT._4_4_ + -0xc)) =
         std::istringstream::VTT._8_4_;
    local_108 = 0;
    std::ios::~ios((ios *)&local_b0);
  }
  if (param_1 == 3) {
    std::ios_base::ios_base(local_ac);
    local_b0 = (undefined *)0x8712490;
    std::istream::istream((istream *)&local_10c,(streambuf *)(std::istringstream::VTT + 4));
    local_10c = &DAT_087124e4;
    local_b0 = &DAT_087124f8;
    std::stringbuf::stringbuf(local_104,param_2,8);
    std::ios::init((EVP_PKEY_CTX *)&local_b0);
    std::istream::operator>>
              ((istream *)&local_10c,(float *)&setArgFromString(int,std::string_const&)::arg);
    *(undefined4 **)(this + 0x28) = &setArgFromString(int,std::string_const&)::arg;
    local_10c = &DAT_087124e4;
    local_b0 = &DAT_087124f8;
    std::stringbuf::~stringbuf(local_104);
    local_10c = (undefined *)std::istringstream::VTT._4_4_;
    *(undefined4 *)((istream *)&local_10c + *(int *)(std::istringstream::VTT._4_4_ + -0xc)) =
         std::istringstream::VTT._8_4_;
    local_108 = 0;
    std::ios::~ios((ios *)&local_b0);
  }
  return;
}

