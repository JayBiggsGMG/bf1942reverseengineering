// Original: setArgFromString
// Cleaned: setArgFromString
// Address: 0x083423F0


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass59::setArgFromString(int,
   std::string const&) */

void __thiscall
dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass59::setArgFromString
          (ConsoleClass59 *this,int param_1,string *param_2)

{
  undefined *local_1fc;
  undefined4 local_1f8;
  stringbuf local_1f4 [84];
  undefined *local_1a0;
  ios_base local_19c [144];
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
    std::istream::operator>>((istream *)&local_10c,&setArgFromString(int,std::string_const&)::arg);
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
    if (setArgFromString(int,std::string_const&)::arg == '\0') {
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      setArgFromString(int,std::string_const&)::arg = '\x01';
      setArgFromString(int,std::string_const&)::arg = &DAT_0871273c;
      atexit(__tcf_14);
    }
    std::ios_base::ios_base(local_19c);
    local_1a0 = (undefined *)0x8712490;
    std::istream::istream((istream *)&local_1fc,(streambuf *)(std::istringstream::VTT + 4));
    local_1fc = &DAT_087124e4;
    local_1a0 = &DAT_087124f8;
    std::stringbuf::stringbuf(local_1f4,param_2,8);
    std::ios::init((EVP_PKEY_CTX *)&local_1a0);
    std::operator>>((istream *)&local_1fc,(string *)&setArgFromString(int,std::string_const&)::arg);
    *(undefined1 ***)(this + 0x24) = &setArgFromString(int,std::string_const&)::arg;
    local_1fc = &DAT_087124e4;
    local_1a0 = &DAT_087124f8;
    std::stringbuf::~stringbuf(local_1f4);
    local_1fc = (undefined *)std::istringstream::VTT._4_4_;
    *(undefined4 *)((istream *)&local_1fc + *(int *)(std::istringstream::VTT._4_4_ + -0xc)) =
         std::istringstream::VTT._8_4_;
    local_1f8 = 0;
    std::ios::~ios((ios *)&local_1a0);
  }
  return;
}

