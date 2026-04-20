// Original: operator>>
// Cleaned: operator
// Address: 0x081EF630


/* dice::ref2::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::ref2::RandomDistribution&) */

istream * dice::ref2::operator>>(istream *param_1,RandomDistribution *param_2)

{
  int *piVar1;
  int iVar2;
  RandomDistribution *pRVar3;
  RandomDistribution *pRVar4;
  istream *piVar5;
  char *pcVar6;
  char *pcVar7;
  char local_18d;
  allocator local_18c [16];
  allocator local_17c [16];
  undefined *local_16c [2];
  int local_164 [4];
  undefined1 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  locale local_134 [8];
  undefined4 local_12c;
  undefined4 local_128;
  undefined1 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  int local_114;
  undefined *local_110;
  ios_base local_10c [144];
  size_t local_7c [16];
  char *local_3c [4];
  undefined1 *local_2c;
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_2c = &DAT_0871273c;
  std::istream::getline((char **)param_1,local_7c,(FILE *)0x40);
  std::string::string((string *)local_3c,(char *)local_7c,local_17c);
  std::ios_base::ios_base(local_10c);
  local_16c[0] = (undefined *)std::istringstream::VTT._4_4_;
  local_110 = (undefined *)0x8712490;
  *(undefined4 *)((int)local_16c + *(int *)(std::istringstream::VTT._4_4_ + -0xc)) =
       std::istringstream::VTT._8_4_;
  std::ios::init((EVP_PKEY_CTX *)((int)local_16c + *(int *)(std::istringstream::VTT._4_4_ + -0xc)));
  local_16c[1] = (undefined *)0x0;
  local_16c[0] = &DAT_087124e4;
  local_110 = &DAT_087124f8;
  local_164[0] = 0x8712540;
  local_164[1] = 0;
  local_164[2] = 0;
  local_164[3] = 0x2000;
  local_154 = 0;
  local_150 = 0;
  local_14c = 0;
  local_148 = 0;
  local_144 = 0;
  local_140 = 0;
  local_13c = 0;
  local_138 = 0;
  std::locale::locale(local_134);
  local_12c = 0;
  local_128 = 0;
  local_124 = 0;
  local_120 = 0;
  local_11c = 0;
  local_118 = 0;
  local_164[0] = 0x8712610;
  std::string::string((string *)&local_114,local_3c[0],*(uint *)(local_3c[0] + -0xc),local_18c);
  local_164[2] = *(undefined4 *)(local_114 + -0xc);
  local_164[3] = 0x200;
  local_138 = 8;
  (**(code **)(local_164[0] + 0x38))(local_164,0,0);
  std::ios::init((EVP_PKEY_CTX *)&local_110);
  LOCK();
  piVar1 = (int *)(local_3c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  operator>>((istream *)local_16c,param_2);
  pRVar3 = param_2 + 0xc;
  pcVar6 = &local_18d;
  pRVar4 = param_2 + 8;
  pcVar7 = pcVar6;
  piVar5 = (istream *)std::istream::operator>>(param_1,(float *)(param_2 + 4));
  piVar5 = std::operator>>(piVar5,pcVar6);
  piVar5 = (istream *)std::istream::operator>>(piVar5,(float *)pRVar4);
  piVar5 = std::operator>>(piVar5,pcVar7);
  std::istream::operator>>(piVar5,(bool *)pRVar3);
  local_16c[0] = &DAT_087124e4;
  local_110 = &DAT_087124f8;
  local_164[0] = 0x8712610;
  std::string::_Rep::_M_dispose((allocator *)(local_114 + -0xc));
  std::streambuf::~streambuf((streambuf *)local_164);
  std::istream::~istream((istream *)local_16c);
  std::ios::~ios((ios *)&local_110);
  LOCK();
  piVar1 = (int *)(local_2c + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c + -0xc));
  }
  return param_1;
}

