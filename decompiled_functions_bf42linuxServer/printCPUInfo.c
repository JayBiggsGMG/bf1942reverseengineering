// Original: printCPUInfo
// Cleaned: printCPUInfo
// Address: 0x0841FA30


/* dice::ref2::io::System::printCPUInfo() */

void dice::ref2::io::System::printCPUInfo(void)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  string *psVar6;
  string *psVar7;
  char *pcVar8;
  allocator *paVar9;
  string *local_16c [4];
  string *local_15c [4];
  int local_14c [4];
  string *local_13c [4];
  int local_12c [4];
  Debug local_11c [16];
  ostream local_10c [224];
  int local_2c [7];
  
  formatString((ref2 *)local_2c,"CPU Information:");
  std::string::string((string *)local_12c,"",(allocator *)local_13c);
  std::string::string((string *)local_14c,"Engine/Io/System.cpp",(allocator *)local_15c);
  Debug::Debug(local_11c,5,(string *)local_14c,0x35c,local_12c);
  std::operator<<(local_10c,(string *)local_2c);
  Debug::~Debug(local_11c);
  LOCK();
  piVar1 = (int *)(local_14c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_12c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  uVar4 = getVendorString();
  formatString((ref2 *)local_16c,"CPU Vendor: %s",uVar4);
  std::string::string((string *)local_15c,"",(allocator *)local_14c);
  paVar9 = (allocator *)local_12c;
  std::string::string((string *)local_13c,"Engine/Io/System.cpp",paVar9);
  Debug::Debug(local_11c,5,local_13c,0x35d,(string *)local_15c);
  psVar7 = (string *)local_16c;
  std::operator<<(local_10c,psVar7);
  Debug::~Debug(local_11c);
  LOCK();
  psVar6 = local_13c[0] + -4;
  iVar2 = *(int *)psVar6;
  *(int *)psVar6 = *(int *)psVar6 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    psVar7 = (string *)local_2c;
    std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    paVar9 = (allocator *)local_13c[0];
  }
  LOCK();
  psVar6 = local_15c[0] + -4;
  iVar2 = *(int *)psVar6;
  *(int *)psVar6 = *(int *)psVar6 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    psVar7 = (string *)local_2c;
    paVar9 = (allocator *)local_15c[0];
    std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
  }
  LOCK();
  psVar6 = local_16c[0] + -4;
  iVar2 = *(int *)psVar6;
  *(int *)psVar6 = *(int *)psVar6 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    psVar7 = (string *)local_2c;
    std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
    paVar9 = (allocator *)local_16c[0];
  }
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_16c[0] = (string *)&DAT_0871273c;
  cVar3 = cpu_Has_SSE2();
  if (cVar3 == '\0') {
    cVar3 = cpu_Has_SSE();
    if (cVar3 == '\0') {
      cVar3 = cpu_Has_MMX();
      if (cVar3 == '\0') goto LAB_0841fc35;
      pcVar8 = "with MMX";
    }
    else {
      pcVar8 = "with SSE";
    }
  }
  else {
    pcVar8 = "with SSE2";
  }
  paVar9 = (allocator *)local_14c;
  std::string::string((string *)local_15c,pcVar8,(allocator *)local_14c);
  psVar7 = (string *)local_15c;
  std::string::assign((string *)local_16c);
  LOCK();
  psVar6 = local_15c[0] + -4;
  iVar2 = *(int *)psVar6;
  *(int *)psVar6 = *(int *)psVar6 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    psVar7 = (string *)local_13c;
    paVar9 = (allocator *)0xffffffff;
    std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
  }
LAB_0841fc35:
  cVar3 = cpu_Has_AMD3DNOW();
  if (cVar3 != '\0') {
    cVar3 = cpu_Has_AMD3DNOWEXT();
    if (cVar3 != '\0') {
      paVar9 = (allocator *)local_14c;
      std::string::string((string *)local_15c,"with 3DNow",(allocator *)local_14c);
      psVar7 = (string *)local_15c;
      std::string::assign((string *)local_16c);
      LOCK();
      psVar6 = local_15c[0] + -4;
      iVar2 = *(int *)psVar6;
      *(int *)psVar6 = *(int *)psVar6 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        psVar7 = (string *)local_13c;
        paVar9 = (allocator *)0xffffffff;
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
    }
  }
  local_16c[0][*(int *)(local_16c[0] + -0xc)] = (string)std::string::_Rep::_S_terminal;
  psVar6 = local_16c[0];
  uVar4 = getCPUMHZ();
  uVar5 = getCPUName();
  formatString((ref2 *)local_15c,"System Processor: %s %i Mhz %s\n",uVar5,uVar4,psVar6,psVar7,paVar9
              );
  std::string::string((string *)local_14c,"",(allocator *)local_13c);
  std::string::string((string *)local_12c,"Engine/Io/System.cpp",(allocator *)local_2c);
  Debug::Debug(local_11c,5,local_12c,0x36a,(string *)local_14c);
  std::operator<<(local_10c,(string *)local_15c);
  Debug::~Debug(local_11c);
  LOCK();
  piVar1 = (int *)(local_12c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_14c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
  }
  LOCK();
  psVar6 = local_15c[0] + -4;
  iVar2 = *(int *)psVar6;
  *(int *)psVar6 = *(int *)psVar6 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_16c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
  }
  return;
}

