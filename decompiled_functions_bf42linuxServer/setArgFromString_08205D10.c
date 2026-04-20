// Original: setArgFromString
// Cleaned: setArgFromString
// Address: 0x08205D10


/* dice::ref2::world::(anonymous namespace)::ConsoleClass157::setArgFromString(int, std::string
   const&) */

void __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass157::setArgFromString
          (ConsoleClass157 *this,int param_1,string *param_2)

{
  undefined4 uVar1;
  int iVar2;
  istream *piVar3;
  char *pcVar4;
  float *pfVar5;
  int local_128;
  char local_121;
  float local_120 [5];
  undefined *local_10c [2];
  undefined4 local_104 [20];
  int local_b4;
  undefined *local_b0;
  ios_base local_ac [156];
  
  if (param_1 == 1) {
    if (setArgFromString(int,std::string_const&)::arg == '\0') {
      OverTimeDistribution::OverTimeDistribution
                ((OverTimeDistribution *)&setArgFromString(int,std::string_const&)::arg,1.0);
      setArgFromString(int,std::string_const&)::arg = '\x01';
    }
    std::ios_base::ios_base(local_ac);
    local_b0 = (undefined *)0x8712490;
    std::istream::istream((istream *)local_10c,(streambuf *)(std::istringstream::VTT + 4));
    local_10c[0] = &DAT_087124e4;
    local_b0 = &DAT_087124f8;
    std::stringbuf::stringbuf((stringbuf *)local_104,param_2,8);
    std::ios::init((EVP_PKEY_CTX *)&local_b0);
    iVar2 = 0;
    do {
      (&DAT_087729b8)[iVar2] = 0;
      uVar1 = setArgFromString(int,std::string_const&)::arg;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 4);
    iVar2 = 0;
    do {
      (&DAT_08772824)[iVar2] = uVar1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0x65);
    do {
      pfVar5 = local_120;
      pcVar4 = &local_121;
      piVar3 = (istream *)std::istream::operator>>((istream *)local_10c,&local_128);
      piVar3 = std::operator>>(piVar3,pcVar4);
      std::istream::operator>>(piVar3,pfVar5);
      (&DAT_08772824)[local_128] = local_120[0];
      (&DAT_087729b8)[local_128 >> 5] =
           (&DAT_087729b8)[local_128 >> 5] | 1 << ((byte)local_128 & 0x1f);
      OverTimeDistribution::generateDistribution
                ((OverTimeDistribution *)&setArgFromString(int,std::string_const&)::arg);
      iVar2 = std::istream::get();
    } while (iVar2 == 0x7c);
    *(undefined4 **)(this + 0x20) = &setArgFromString(int,std::string_const&)::arg;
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

