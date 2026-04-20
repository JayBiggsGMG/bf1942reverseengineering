// Original: getInfo
// Cleaned: getInfo
// Address: 0x0841F480


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::io::System::getInfo() */

undefined4 dice::ref2::io::System::getInfo(void)

{
  undefined4 uVar1;
  code *pcVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  code *pcVar6;
  byte *pbVar7;
  byte *pbVar8;
  char *pcVar9;
  size_t *psVar10;
  size_t *psVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  bool bVar14;
  undefined4 uVar15;
  size_t local_1bc [32];
  char *local_13c [2];
  undefined4 local_134 [3];
  uint auStack_128 [23];
  __basic_file<char> local_cc [25];
  undefined1 local_b3;
  undefined *local_ac;
  ios_base local_a8 [16];
  uint local_98;
  
  uVar12 = 0;
  uVar13 = m_CPUGotInfo == '\0';
  if (!(bool)uVar13) {
    return 1;
  }
  m_CPUGotInfo = 1;
  uVar1 = startGetMHZ();
  _m_ProcVendorString = 0;
  _DAT_087551f4 = 0;
  _DAT_087551f8 = 0;
  DAT_087551fc = 0;
  uVar15 = uVar1;
  m_MaxCPUIDVal = getCPUIDString(0,&m_ProcVendorString);
  iVar5 = 0xc;
  pbVar7 = &m_ProcVendorString;
  pbVar8 = (byte *)"GenuineIntel";
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    uVar12 = *pbVar7 < *pbVar8;
    uVar13 = *pbVar7 == *pbVar8;
    pbVar7 = pbVar7 + 1;
    pbVar8 = pbVar8 + 1;
  } while ((bool)uVar13);
  if ((!(bool)uVar12 && !(bool)uVar13) == (bool)uVar12) {
    m_CPU_Features = getCPUID_EDX(1);
    uVar3 = getCPUID_EAX(1);
    m_ProcType = uVar3 >> 0xc & 3;
    m_ProcFamily = uVar3 >> 8 & 0xf;
    m_ProcModel = uVar3 >> 4 & 0xf;
    m_ProcStepping = uVar3 & 7;
    m_ProcModelEx = uVar3 >> 0x10 & 0xf;
    m_ProcFamilyEx = uVar3 >> 0x14 & 0xff;
    pcVar4 = (char *)getIntelProcName();
    sprintf(m_ProcName,pcVar4,uVar1,uVar15);
  }
  else {
    iVar5 = 0xc;
    bVar14 = false;
    pcVar4 = &m_ProcVendorString;
    pcVar9 = "AuthenticAMD";
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      bVar14 = *pcVar4 == *pcVar9;
      pcVar4 = pcVar4 + 1;
      pcVar9 = pcVar9 + 1;
    } while (bVar14);
    if (bVar14) {
      iVar5 = getCPUID_EAX(0x80000000);
      if (iVar5 == 0) {
        m_CPU_Features = getCPUID_EDX(1);
      }
      else {
        m_CPU_Features = getCPUID_EDX(0x80000001);
        getCPUIDStringAMD(0x80000002,m_ProcName);
        getCPUIDStringAMD(0x80000003,m_ProcName + 0x10);
        getCPUIDStringAMD(0x80000004,m_ProcName + 0x20);
      }
      uVar3 = getCPUID_EAX(1);
      m_ProcType = uVar3 >> 0xc & 3;
      m_ProcFamily = uVar3 >> 8 & 0xf;
      m_ProcStepping = uVar3 & 7;
      m_ProcModel = uVar3 >> 4 & 0xf;
    }
  }
  getPerformanceFreq();
  m_CPU_MHZ = 0;
  std::ios_base::ios_base(local_a8);
  local_13c[0] = (char *)std::ifstream::VTT._4_4_;
  local_ac = (undefined *)0x8712490;
  *(undefined4 *)((int)local_13c + *(int *)(std::ifstream::VTT._4_4_ + -0xc)) =
       std::ifstream::VTT._8_4_;
  psVar11 = *(size_t **)(std::ifstream::VTT._4_4_ + -0xc);
  std::ios::init((EVP_PKEY_CTX *)((int)local_13c + (int)psVar11));
  local_13c[1] = (char *)0x0;
  local_13c[0] = &DAT_0871251c;
  local_ac = &DAT_08712530;
  std::filebuf::filebuf((filebuf *)local_134);
  std::ios::init((EVP_PKEY_CTX *)&local_ac);
  iVar5 = std::filebuf::open((char *)local_134,0x86a2b5a,8);
  if (iVar5 == 0) {
    std::ios::clear((int)local_13c + *(int *)(local_13c[0] + -0xc),
                    *(uint *)((int)auStack_128 + *(int *)(local_13c[0] + -0xc)) | 4,psVar11,psVar11)
    ;
  }
  m_CPU_MHZ = 0;
  pcVar2 = (code *)strlen("cpu MHz");
  do {
    if (((local_98 & 2) != 0) || (local_98 != 0)) goto LAB_0841f688;
    std::istream::getline(local_13c,local_1bc,(FILE *)0x80);
    pcVar6 = pcVar2;
    if (8 < (int)pcVar2) {
      pcVar6 = (code *)0x8;
    }
    bVar14 = true;
    pcVar4 = "cpu MHz";
    psVar10 = local_1bc;
    do {
      psVar11 = psVar10;
      if (pcVar6 == (code *)0x0) break;
      pcVar6 = pcVar6 + -1;
      psVar11 = (size_t *)((int)psVar10 + 1);
      bVar14 = *pcVar4 == (char)*psVar10;
      pcVar4 = pcVar4 + 1;
      psVar10 = psVar11;
    } while (bVar14);
    if (bVar14) {
      pcVar2 = std::ws<char,std::char_traits<char>>;
      std::istream::operator>>((istream *)local_13c,std::ws<char,std::char_traits<char>>);
      std::istream::operator>>((istream *)local_13c,&m_CPU_MHZ);
LAB_0841f688:
      iVar5 = std::filebuf::close((int)local_134);
      if (iVar5 == 0) {
        std::ios::clear((int)local_13c + *(int *)(local_13c[0] + -0xc),
                        *(uint *)((int)auStack_128 + *(int *)(local_13c[0] + -0xc)) | 4,psVar11,
                        psVar11);
      }
      if (m_CPU_MHZ == 0) {
        fprintf(stderr,"warning: couldn\'t get CPU MHz from /proc/cpuinfo\n",pcVar2,pcVar2);
      }
      local_13c[0] = &DAT_0871251c;
      m_CPU_SecondsPerClock = _DAT_0866ebd4 / ((float)m_CPU_MHZ * _DAT_08685688);
      local_ac = &DAT_08712530;
      local_134[0] = 0x8712750;
      std::filebuf::close((int)local_134);
      local_b3 = 0;
      std::__basic_file<char>::~__basic_file(local_cc);
      std::streambuf::~streambuf((streambuf *)local_134);
      std::istream::~istream((istream *)local_13c);
      std::ios::~ios((ios *)&local_ac);
      return 1;
    }
    std::istream::ignore((int)local_13c,0x800);
  } while( true );
}

