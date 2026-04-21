// Original: checkDefaultProfile
// Cleaned: checkDefaultProfile
// Address: 0x080D1CB0


/* dice::bf::Setup::checkDefaultProfile() */

void __thiscall dice::bf::Setup::checkDefaultProfile(Setup *this)

{
  int *piVar1;
  int **ppiVar2;
  int ***pppiVar3;
  char cVar4;
  string *psVar5;
  size_t sVar6;
  uint uVar7;
  int iVar8;
  allocator *extraout_ECX;
  uint uVar9;
  allocator *extraout_ECX_00;
  allocator *paVar10;
  allocator *extraout_ECX_01;
  allocator *extraout_ECX_02;
  allocator *extraout_ECX_03;
  allocator *extraout_ECX_04;
  allocator *extraout_ECX_05;
  allocator *extraout_ECX_06;
  allocator *extraout_ECX_07;
  allocator *extraout_ECX_08;
  string *psVar11;
  char *pcVar12;
  char *pcVar13;
  int ****ppppiVar14;
  int ****ppppiVar15;
  int ****ppppiVar16;
  int iVar17;
  char *local_ec [4];
  int local_dc [4];
  int local_cc [4];
  int ***local_bc [4];
  char *local_ac [4];
  int ***local_9c [4];
  char *local_8c [4];
  int local_7c [4];
  int local_6c [4];
  char *local_5c [4];
  char *local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  psVar5 = (string *)getSettingsPath(this);
  std::string::string((string *)local_2c,psVar5);
  psVar5 = (string *)getSettingsPath(this);
  std::string::string((string *)local_3c,psVar5);
  std::string::string((string *)local_4c,(string *)local_2c);
  sVar6 = strlen("Settings/Profiles");
  std::string::append((char *)local_4c,0x866e1b6);
  cVar4 = (**(code **)(*ref2::io::fileManager + 0x10))(ref2::io::fileManager,local_4c,sVar6);
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar17 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar17 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  if (cVar4 != '\x01') {
    std::string::string((string *)local_5c,(string *)local_2c);
    strlen("Settings/Profiles");
    std::string::append((char *)local_5c,0x866e1b6);
    local_5c[0][*(int *)(local_5c[0] + -0xc)] = std::string::_Rep::_S_terminal;
    mkdir(local_5c[0],0x1c0);
    LOCK();
    piVar1 = (int *)(local_5c[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
    }
  }
  cVar4 = isRestrictedUser(this);
  paVar10 = extraout_ECX;
  if (cVar4 != '\0') {
    getMyDocumentsFolder((Setup *)local_6c);
    std::string::string((string *)local_5c,"/Battlefield 1942/",(allocator *)local_4c);
    std::operator+((string *)local_7c,(string *)local_6c);
    getSettingsPath(this);
    std::operator+((string *)local_4c,(string *)local_7c);
    local_4c[0][*(int *)(local_4c[0] + -0xc)] = std::string::_Rep::_S_terminal;
    mkdir(local_4c[0],0x1c0);
    LOCK();
    piVar1 = (int *)(local_4c[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_7c[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
    }
    std::string::string((string *)local_7c,"/Settings",(allocator *)local_4c);
    std::operator+((string *)local_ac,(string *)local_6c);
    getSettingsPath(this);
    std::operator+((string *)local_9c,(string *)local_ac);
    std::operator+((string *)local_8c,(string *)local_9c);
    local_8c[0][*(int *)(local_8c[0] + -0xc)] = std::string::_Rep::_S_terminal;
    mkdir(local_8c[0],0x1c0);
    LOCK();
    piVar1 = (int *)(local_8c[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
    }
    LOCK();
    ppppiVar16 = (int ****)(local_9c[0] + -1);
    pppiVar3 = *ppppiVar16;
    *ppppiVar16 = (int ***)((int)*ppppiVar16 + -1);
    UNLOCK();
    if ((int)pppiVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_9c[0] + -3));
    }
    LOCK();
    piVar1 = (int *)(local_ac[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_ac[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_7c[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
    }
    std::operator+((string *)local_ac,(string *)local_6c);
    getSettingsPath(this);
    std::operator+((string *)local_bc,(string *)local_ac);
    std::string::assign((string *)local_2c);
    LOCK();
    pppiVar3 = local_bc[0] + -1;
    ppiVar2 = *pppiVar3;
    *pppiVar3 = (int **)((int)*pppiVar3 + -1);
    UNLOCK();
    if ((int)ppiVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_bc[0] + -3));
    }
    LOCK();
    piVar1 = (int *)(local_ac[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_ac[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_5c[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
    }
    paVar10 = (allocator *)(local_6c[0] + -0xc);
    LOCK();
    piVar1 = (int *)(local_6c[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy(paVar10);
      paVar10 = extraout_ECX_08;
    }
  }
  std::string::string((string *)local_bc,(string *)local_2c);
  sVar6 = strlen("Settings/Profiles");
  std::string::append((char *)local_bc,0x866e1b6);
  cVar4 = (**(code **)(*ref2::io::fileManager + 0x10))(ref2::io::fileManager,local_bc,sVar6,paVar10)
  ;
  LOCK();
  pppiVar3 = local_bc[0] + -1;
  ppiVar2 = *pppiVar3;
  *pppiVar3 = (int **)((int)*pppiVar3 + -1);
  UNLOCK();
  if ((int)ppiVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_bc[0] + -3));
  }
  if (cVar4 != '\x01') {
    std::string::string((string *)local_ac,(string *)local_2c);
    strlen("Settings/Profiles");
    std::string::append((char *)local_ac,0x866e1b6);
    local_ac[0][*(int *)(local_ac[0] + -0xc)] = std::string::_Rep::_S_terminal;
    mkdir(local_ac[0],0x1c0);
    LOCK();
    piVar1 = (int *)(local_ac[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_ac[0] + -0xc));
    }
  }
  local_bc[0] = (int ***)std::
                         __simple_alloc<std::_List_node<dice::ref2::io::FileInfo>,std::__default_alloc_template<true,0>>
                         ::allocate(1);
  *local_bc[0] = (int **)local_bc[0];
  local_bc[0][1] = (int **)local_bc[0];
  std::string::string((string *)local_8c,"/",(allocator *)local_7c);
  std::string::string((string *)local_6c,(string *)local_2c);
  strlen("Settings/Profiles");
  std::string::append((char *)local_6c,0x866e1b6);
  std::operator+((string *)local_9c,(string *)local_6c);
  std::string::string((string *)local_ac,(string *)local_9c);
  strlen("Default");
  std::string::append((char *)local_ac,0x86a40e8);
  (**(code **)(*ref2::io::fileManager + 0x28))(ref2::io::fileManager,local_ac,1,local_bc);
  LOCK();
  piVar1 = (int *)(local_ac[0] + -4);
  iVar17 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar17 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_ac[0] + -0xc));
  }
  LOCK();
  ppppiVar16 = (int ****)(local_9c[0] + -1);
  pppiVar3 = *ppppiVar16;
  *ppppiVar16 = (int ***)((int)*ppppiVar16 + -1);
  UNLOCK();
  if ((int)pppiVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_9c[0] + -3));
  }
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar17 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar17 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_8c[0] + -4);
  iVar17 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar17 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
  }
  ppppiVar15 = (int ****)local_bc[0];
  uVar9 = 0;
  for (ppppiVar16 = (int ****)*local_bc[0]; ppppiVar16 != (int ****)local_bc[0];
      ppppiVar16 = (int ****)*ppppiVar16) {
    uVar9 = uVar9 + 1;
  }
  std::string::string((string *)local_8c,"/",(allocator *)local_7c);
  std::string::string((string *)local_6c,(string *)local_2c);
  strlen("Settings/Profiles");
  std::string::append((char *)local_6c,0x866e1b6);
  std::operator+((string *)local_9c,(string *)local_6c);
  std::string::string((string *)local_ac,(string *)local_9c);
  strlen("Custom");
  std::string::append((char *)local_ac,0x866e1c8);
  ppppiVar16 = local_bc;
  ppppiVar14 = (int ****)0x0;
  (**(code **)(*ref2::io::fileManager + 0x28))(ref2::io::fileManager,local_ac,1,ppppiVar16);
  LOCK();
  piVar1 = (int *)(local_ac[0] + -4);
  iVar17 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar17 < 1) {
    ppppiVar16 = ppppiVar15;
    std::string::_Rep::_M_destroy((allocator *)(local_ac[0] + -0xc));
    ppppiVar14 = ppppiVar15;
  }
  LOCK();
  ppppiVar15 = (int ****)(local_9c[0] + -1);
  pppiVar3 = *ppppiVar15;
  *ppppiVar15 = (int ***)((int)*ppppiVar15 + -1);
  UNLOCK();
  if ((int)pppiVar3 < 1) {
    ppppiVar14 = (int ****)local_9c[0];
    ppppiVar16 = (int ****)local_9c[0];
    std::string::_Rep::_M_destroy((allocator *)(local_9c[0] + -3));
  }
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  ppppiVar15 = (int ****)*piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if ((int)ppppiVar15 < 1) {
    ppppiVar16 = ppppiVar15;
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
    ppppiVar14 = ppppiVar15;
  }
  LOCK();
  piVar1 = (int *)(local_8c[0] + -4);
  ppppiVar15 = (int ****)*piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if ((int)ppppiVar15 < 1) {
    ppppiVar16 = ppppiVar15;
    std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
    ppppiVar14 = ppppiVar15;
  }
  uVar7 = std::
          __distance<std::_List_iterator<dice::ref2::io::FileInfo,dice::ref2::io::FileInfo_const&,dice::ref2::io::FileInfo_const*>>
                    (*local_bc[0],local_bc[0],(uint)ppppiVar14 & 0xffff0000,ppppiVar16);
  if ((uVar9 < 10) || (paVar10 = extraout_ECX_00, uVar7 < 10)) {
    std::string::string((string *)local_ac,(string *)local_3c);
    strlen("Settings/Default");
    std::string::append((char *)local_ac,0x866e1cf);
    (**(code **)(*ref2::io::fileManager + 0x28))(ref2::io::fileManager,local_ac,0,local_bc);
    LOCK();
    piVar1 = (int *)(local_ac[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_ac[0] + -0xc));
    }
    std::string::string((string *)local_8c,"/",(allocator *)local_7c);
    std::string::string((string *)local_6c,(string *)local_2c);
    strlen("Settings/Profiles");
    std::string::append((char *)local_6c,0x866e1b6);
    std::operator+((string *)local_9c,(string *)local_6c);
    std::string::string((string *)local_ac,(string *)local_9c);
    strlen("Default");
    std::string::append((char *)local_ac,0x86a40e8);
    local_ac[0][*(int *)(local_ac[0] + -0xc)] = std::string::_Rep::_S_terminal;
    mkdir(local_ac[0],0x1c0);
    LOCK();
    piVar1 = (int *)(local_ac[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_ac[0] + -0xc));
    }
    LOCK();
    ppppiVar16 = (int ****)(local_9c[0] + -1);
    pppiVar3 = *ppppiVar16;
    *ppppiVar16 = (int ***)((int)*ppppiVar16 + -1);
    UNLOCK();
    if ((int)pppiVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_9c[0] + -3));
    }
    LOCK();
    piVar1 = (int *)(local_6c[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_8c[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
    }
    std::string::string((string *)local_8c,"/",(allocator *)local_7c);
    std::string::string((string *)local_4c,"/",(allocator *)local_cc);
    std::string::string((string *)local_dc,(string *)local_2c);
    strlen("Settings/Profiles");
    std::string::append((char *)local_dc,0x866e1b6);
    std::operator+((string *)local_5c,(string *)local_dc);
    std::string::string((string *)local_6c,(string *)local_5c);
    strlen("Default");
    std::string::append((char *)local_6c,0x86a40e8);
    std::operator+((string *)local_9c,(string *)local_6c);
    std::string::string((string *)local_ac,(string *)local_9c);
    strlen("Controls");
    std::string::append((char *)local_ac,0x86a6657);
    local_ac[0][*(int *)(local_ac[0] + -0xc)] = std::string::_Rep::_S_terminal;
    mkdir(local_ac[0],0x1c0);
    LOCK();
    piVar1 = (int *)(local_ac[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_ac[0] + -0xc));
    }
    LOCK();
    ppppiVar16 = (int ****)(local_9c[0] + -1);
    pppiVar3 = *ppppiVar16;
    *ppppiVar16 = (int ***)((int)*ppppiVar16 + -1);
    UNLOCK();
    if ((int)pppiVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_9c[0] + -3));
    }
    LOCK();
    piVar1 = (int *)(local_6c[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_5c[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_dc[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_dc[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_4c[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_8c[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
    }
    std::string::string((string *)local_cc,"/",(allocator *)local_ac);
    std::string::string((string *)local_9c,(string *)local_2c);
    strlen("Settings/Profiles");
    std::string::append((char *)local_9c,0x866e1b6);
    std::operator+((string *)local_dc,(string *)local_9c);
    std::string::string((string *)local_ec,(string *)local_dc);
    strlen("Custom");
    std::string::append((char *)local_ec,0x866e1c8);
    local_ec[0][*(int *)(local_ec[0] + -0xc)] = std::string::_Rep::_S_terminal;
    mkdir(local_ec[0],0x1c0);
    LOCK();
    piVar1 = (int *)(local_ec[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_ec[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_dc[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_dc[0] + -0xc));
    }
    LOCK();
    ppppiVar16 = (int ****)(local_9c[0] + -1);
    pppiVar3 = *ppppiVar16;
    *ppppiVar16 = (int ***)((int)*ppppiVar16 + -1);
    UNLOCK();
    if ((int)pppiVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_9c[0] + -3));
    }
    LOCK();
    piVar1 = (int *)(local_cc[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_cc[0] + -0xc));
    }
    std::string::string((string *)local_cc,"/",(allocator *)local_ac);
    std::string::string((string *)local_7c,"/",(allocator *)local_6c);
    std::string::string((string *)local_5c,(string *)local_2c);
    strlen("Settings/Profiles");
    std::string::append((char *)local_5c,0x866e1b6);
    std::operator+((string *)local_8c,(string *)local_5c);
    std::string::string((string *)local_9c,(string *)local_8c);
    strlen("Custom");
    std::string::append((char *)local_9c,0x866e1c8);
    std::operator+((string *)local_dc,(string *)local_9c);
    std::string::string((string *)local_ec,(string *)local_dc);
    strlen("Controls");
    std::string::append((char *)local_ec,0x86a6657);
    local_ec[0][*(int *)(local_ec[0] + -0xc)] = std::string::_Rep::_S_terminal;
    mkdir(local_ec[0],0x1c0);
    LOCK();
    piVar1 = (int *)(local_ec[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_ec[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_dc[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_dc[0] + -0xc));
    }
    LOCK();
    ppppiVar16 = (int ****)(local_9c[0] + -1);
    pppiVar3 = *ppppiVar16;
    *ppppiVar16 = (int ***)((int)*ppppiVar16 + -1);
    UNLOCK();
    if ((int)pppiVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_9c[0] + -3));
    }
    LOCK();
    piVar1 = (int *)(local_8c[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_5c[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_7c[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
    }
    paVar10 = (allocator *)(local_cc[0] + -0xc);
    LOCK();
    piVar1 = (int *)(local_cc[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy(paVar10);
      paVar10 = extraout_ECX_07;
    }
    if (uVar9 < 10) {
      std::string::string((string *)local_dc,"/",(allocator *)local_cc);
      std::string::string((string *)local_ac,(string *)local_3c);
      strlen("Settings/Default");
      std::string::append((char *)local_ac,0x866e1cf);
      std::operator+((string *)local_ec,(string *)local_ac);
      LOCK();
      piVar1 = (int *)(local_ac[0] + -4);
      iVar17 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar17 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_ac[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_dc[0] + -4);
      iVar17 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar17 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_dc[0] + -0xc));
      }
      std::string::string((string *)local_cc,"/",(allocator *)local_ac);
      std::string::string((string *)local_7c,"/",(allocator *)local_6c);
      std::string::string((string *)local_5c,(string *)local_2c);
      strlen("Settings/Profiles");
      std::string::append((char *)local_5c,0x866e1b6);
      std::operator+((string *)local_8c,(string *)local_5c);
      std::string::string((string *)local_9c,(string *)local_8c);
      strlen("Default");
      std::string::append((char *)local_9c,0x86a40e8);
      std::operator+((string *)local_dc,(string *)local_9c);
      LOCK();
      ppppiVar16 = (int ****)(local_9c[0] + -1);
      pppiVar3 = *ppppiVar16;
      *ppppiVar16 = (int ***)((int)*ppppiVar16 + -1);
      UNLOCK();
      if ((int)pppiVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_9c[0] + -3));
      }
      LOCK();
      piVar1 = (int *)(local_8c[0] + -4);
      iVar17 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar17 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_5c[0] + -4);
      iVar17 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar17 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_7c[0] + -4);
      iVar17 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar17 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_cc[0] + -4);
      iVar17 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      iVar8 = local_cc[0];
      if (iVar17 < 1) {
        iVar8 = std::string::_Rep::_M_destroy((allocator *)(local_cc[0] + -0xc));
      }
      iVar17 = iVar8;
      std::string::string((string *)local_cc,(string *)local_dc);
      psVar5 = (string *)local_ec;
      psVar11 = (string *)local_ac;
      std::string::string(psVar11,psVar5);
      copyProfile(this,local_ac,(string *)local_cc,1,psVar11,psVar5,iVar8,iVar17);
      LOCK();
      piVar1 = (int *)(local_ac[0] + -4);
      iVar17 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar17 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_ac[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_cc[0] + -4);
      iVar17 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      iVar8 = local_cc[0];
      if (iVar17 < 1) {
        iVar8 = std::string::_Rep::_M_destroy((allocator *)(local_cc[0] + -0xc));
      }
      psVar5 = (string *)local_dc;
      iVar17 = iVar8;
      std::string::string((string *)local_cc,psVar5);
      removeWriteProtection((string *)local_cc,psVar5,iVar8,iVar17);
      LOCK();
      piVar1 = (int *)(local_cc[0] + -4);
      iVar17 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar17 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_cc[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_dc[0] + -4);
      iVar17 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar17 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_dc[0] + -0xc));
      }
      paVar10 = (allocator *)(local_ec[0] + -0xc);
      LOCK();
      piVar1 = (int *)(local_ec[0] + -4);
      iVar17 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar17 < 1) {
        std::string::_Rep::_M_destroy(paVar10);
        paVar10 = extraout_ECX_06;
      }
    }
    if (uVar7 < 10) {
      std::string::string((string *)local_dc,"/",(allocator *)local_cc);
      std::string::string((string *)local_ac,(string *)local_3c);
      strlen("Settings/Default");
      std::string::append((char *)local_ac,0x866e1cf);
      std::operator+((string *)local_ec,(string *)local_ac);
      LOCK();
      piVar1 = (int *)(local_ac[0] + -4);
      iVar17 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar17 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_ac[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_dc[0] + -4);
      iVar17 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar17 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_dc[0] + -0xc));
      }
      std::string::string((string *)local_cc,"/",(allocator *)local_ac);
      std::string::string((string *)local_7c,"/",(allocator *)local_6c);
      std::string::string((string *)local_5c,(string *)local_2c);
      strlen("Settings/Profiles");
      std::string::append((char *)local_5c,0x866e1b6);
      std::operator+((string *)local_8c,(string *)local_5c);
      std::string::string((string *)local_9c,(string *)local_8c);
      strlen("Custom");
      std::string::append((char *)local_9c,0x866e1c8);
      std::operator+((string *)local_dc,(string *)local_9c);
      LOCK();
      ppppiVar16 = (int ****)(local_9c[0] + -1);
      pppiVar3 = *ppppiVar16;
      *ppppiVar16 = (int ***)((int)*ppppiVar16 + -1);
      UNLOCK();
      if ((int)pppiVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_9c[0] + -3));
      }
      LOCK();
      piVar1 = (int *)(local_8c[0] + -4);
      iVar17 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar17 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_5c[0] + -4);
      iVar17 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar17 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_7c[0] + -4);
      iVar17 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar17 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_cc[0] + -4);
      iVar17 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      iVar8 = local_cc[0];
      if (iVar17 < 1) {
        iVar8 = std::string::_Rep::_M_destroy((allocator *)(local_cc[0] + -0xc));
      }
      iVar17 = iVar8;
      std::string::string((string *)local_cc,(string *)local_dc);
      psVar5 = (string *)local_ec;
      psVar11 = (string *)local_ac;
      std::string::string(psVar11,psVar5);
      copyProfile(this,local_ac,(string *)local_cc,1,psVar11,psVar5,iVar8,iVar17);
      LOCK();
      piVar1 = (int *)(local_ac[0] + -4);
      iVar17 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar17 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_ac[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_cc[0] + -4);
      iVar17 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      iVar8 = local_cc[0];
      if (iVar17 < 1) {
        iVar8 = std::string::_Rep::_M_destroy((allocator *)(local_cc[0] + -0xc));
      }
      psVar5 = (string *)local_dc;
      iVar17 = iVar8;
      std::string::string((string *)local_cc,psVar5);
      removeWriteProtection((string *)local_cc,psVar5,iVar8,iVar17);
      LOCK();
      piVar1 = (int *)(local_cc[0] + -4);
      iVar17 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar17 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_cc[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_dc[0] + -4);
      iVar17 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar17 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_dc[0] + -0xc));
      }
      paVar10 = (allocator *)(local_ec[0] + -0xc);
      LOCK();
      piVar1 = (int *)(local_ec[0] + -4);
      iVar17 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar17 < 1) {
        std::string::_Rep::_M_destroy(paVar10);
        paVar10 = extraout_ECX_05;
      }
    }
  }
  std::string::string((string *)local_ec,(string *)local_3c);
  sVar6 = strlen("Settings/Controls.con");
  std::string::append((char *)local_ec,0x866e1e0);
  cVar4 = (**(code **)(*ref2::io::fileManager + 0x10))
                    (ref2::io::fileManager,(string *)local_ec,sVar6,paVar10);
  paVar10 = (allocator *)(local_ec[0] + -0xc);
  LOCK();
  piVar1 = (int *)(local_ec[0] + -4);
  iVar17 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar17 < 1) {
    std::string::_Rep::_M_destroy(paVar10);
    paVar10 = extraout_ECX_04;
  }
  uVar9 = (uint)(cVar4 != '\x01');
  std::string::string((string *)local_ec,(string *)local_3c);
  sVar6 = strlen("Settings/Profile.con");
  std::string::append((char *)local_ec,0x866df0b);
  cVar4 = (**(code **)(*ref2::io::fileManager + 0x10))
                    (ref2::io::fileManager,(string *)local_ec,sVar6,paVar10);
  paVar10 = (allocator *)(local_ec[0] + -0xc);
  LOCK();
  piVar1 = (int *)(local_ec[0] + -4);
  iVar17 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar17 < 1) {
    std::string::_Rep::_M_destroy(paVar10);
    paVar10 = extraout_ECX_03;
  }
  if (cVar4 != '\x01') {
    uVar9 = 1;
  }
  std::string::string((string *)local_ec,(string *)local_3c);
  sVar6 = strlen("Settings/Video.con");
  std::string::append((char *)local_ec,0x866e1f6);
  cVar4 = (**(code **)(*ref2::io::fileManager + 0x10))
                    (ref2::io::fileManager,(string *)local_ec,sVar6,paVar10);
  paVar10 = (allocator *)(local_ec[0] + -0xc);
  LOCK();
  piVar1 = (int *)(local_ec[0] + -4);
  iVar17 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar17 < 1) {
    std::string::_Rep::_M_destroy(paVar10);
    paVar10 = extraout_ECX_02;
  }
  if (cVar4 != '\x01') {
    uVar9 = 1;
  }
  std::string::string((string *)local_ec,(string *)local_3c);
  sVar6 = strlen("Settings/Sound.con");
  std::string::append((char *)local_ec,0x866e209);
  cVar4 = (**(code **)(*ref2::io::fileManager + 0x10))
                    (ref2::io::fileManager,(string *)local_ec,sVar6,paVar10);
  paVar10 = (allocator *)(local_ec[0] + -0xc);
  LOCK();
  piVar1 = (int *)(local_ec[0] + -4);
  iVar17 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar17 < 1) {
    std::string::_Rep::_M_destroy(paVar10);
    paVar10 = extraout_ECX_01;
  }
  if (cVar4 != '\x01') {
    uVar9 = 1;
  }
  std::string::string((string *)local_ec,(string *)local_3c);
  sVar6 = strlen("Settings/GeneralOptions.con");
  std::string::append((char *)local_ec,0x866e21c);
  cVar4 = (**(code **)(*ref2::io::fileManager + 0x10))
                    (ref2::io::fileManager,(string *)local_ec,sVar6,paVar10);
  LOCK();
  piVar1 = (int *)(local_ec[0] + -4);
  iVar17 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar17 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_ec[0] + -0xc));
  }
  if (cVar4 != '\x01') {
    uVar9 = 1;
  }
  if ((char)uVar9 != '\0') {
    std::string::string((string *)local_ec,(string *)local_2c);
    strlen("Settings/Controls.con");
    std::string::append((char *)local_ec,0x866e1e0);
    std::string::string((string *)local_ac,"/",(allocator *)local_9c);
    std::string::string((string *)local_8c,(string *)local_3c);
    strlen("Settings/Default");
    std::string::append((char *)local_8c,0x866e1cf);
    std::operator+((string *)local_cc,(string *)local_8c);
    std::string::string((string *)local_dc,(string *)local_cc);
    strlen("Controls.con");
    std::string::append((char *)local_dc,0x866e1e9);
    (**(code **)(*ref2::io::fileManager + 0x1c))
              (ref2::io::fileManager,local_dc,(string *)local_ec,0);
    LOCK();
    piVar1 = (int *)(local_dc[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_dc[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_cc[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_cc[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_8c[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_ac[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_ac[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_ec[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_ec[0] + -0xc));
    }
    std::string::string((string *)local_ec,(string *)local_2c);
    strlen("Settings/Profile.con");
    std::string::append((char *)local_ec,0x866df0b);
    std::string::string((string *)local_ac,"/",(allocator *)local_9c);
    std::string::string((string *)local_8c,(string *)local_3c);
    strlen("Settings/Default");
    std::string::append((char *)local_8c,0x866e1cf);
    std::operator+((string *)local_cc,(string *)local_8c);
    std::string::string((string *)local_dc,(string *)local_cc);
    strlen("Profile.con");
    std::string::append((char *)local_dc,0x866df14);
    (**(code **)(*ref2::io::fileManager + 0x1c))
              (ref2::io::fileManager,local_dc,(string *)local_ec,0);
    LOCK();
    piVar1 = (int *)(local_dc[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_dc[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_cc[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_cc[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_8c[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_ac[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_ac[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_ec[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_ec[0] + -0xc));
    }
    std::string::string((string *)local_ec,(string *)local_2c);
    strlen("Settings/Video.con");
    std::string::append((char *)local_ec,0x866e1f6);
    std::string::string((string *)local_ac,"/",(allocator *)local_9c);
    std::string::string((string *)local_8c,(string *)local_3c);
    strlen("Settings/Default");
    std::string::append((char *)local_8c,0x866e1cf);
    std::operator+((string *)local_cc,(string *)local_8c);
    std::string::string((string *)local_dc,(string *)local_cc);
    strlen("Video.con");
    std::string::append((char *)local_dc,0x866e1ff);
    (**(code **)(*ref2::io::fileManager + 0x1c))
              (ref2::io::fileManager,local_dc,(string *)local_ec,0);
    LOCK();
    piVar1 = (int *)(local_dc[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_dc[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_cc[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_cc[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_8c[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_ac[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_ac[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_ec[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_ec[0] + -0xc));
    }
    std::string::string((string *)local_ec,(string *)local_2c);
    strlen("Settings/Sound.con");
    std::string::append((char *)local_ec,0x866e209);
    std::string::string((string *)local_ac,"/",(allocator *)local_9c);
    std::string::string((string *)local_8c,(string *)local_3c);
    strlen("Settings/Default");
    std::string::append((char *)local_8c,0x866e1cf);
    std::operator+((string *)local_cc,(string *)local_8c);
    std::string::string((string *)local_dc,(string *)local_cc);
    strlen("Sound.con");
    std::string::append((char *)local_dc,0x866e212);
    (**(code **)(*ref2::io::fileManager + 0x1c))
              (ref2::io::fileManager,local_dc,(string *)local_ec,0);
    LOCK();
    piVar1 = (int *)(local_dc[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_dc[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_cc[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_cc[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_8c[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_ac[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_ac[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_ec[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_ec[0] + -0xc));
    }
    std::string::string((string *)local_ec,(string *)local_2c);
    strlen("Settings/GeneralOptions.con");
    std::string::append((char *)local_ec,0x866e21c);
    std::string::string((string *)local_ac,"/",(allocator *)local_9c);
    std::string::string((string *)local_8c,(string *)local_3c);
    strlen("Settings/Default");
    std::string::append((char *)local_8c,0x866e1cf);
    std::operator+((string *)local_cc,(string *)local_8c);
    std::string::string((string *)local_dc,(string *)local_cc);
    strlen("GeneralOptions.con");
    std::string::append((char *)local_dc,0x866e225);
    (**(code **)(*ref2::io::fileManager + 0x1c))
              (ref2::io::fileManager,local_dc,(string *)local_ec,0);
    LOCK();
    piVar1 = (int *)(local_dc[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_dc[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_cc[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_cc[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_8c[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_ac[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_ac[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_ec[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_ec[0] + -0xc));
    }
    uVar7 = uVar9;
    std::string::string((string *)local_ec,(string *)local_2c);
    sVar6 = strlen("Settings/Controls.con");
    pcVar12 = "Settings/Controls.con";
    std::string::append((char *)local_ec,0x866e1e0);
    removeWriteProtection((string *)local_ec,pcVar12,sVar6,uVar7);
    LOCK();
    piVar1 = (int *)(local_ec[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    pcVar12 = local_ec[0];
    if (iVar17 < 1) {
      pcVar12 = (char *)std::string::_Rep::_M_destroy((allocator *)(local_ec[0] + -0xc));
    }
    std::string::string((string *)local_ec,(string *)local_2c);
    sVar6 = strlen("Settings/Profile.con");
    pcVar13 = "Settings/Profile.con";
    std::string::append((char *)local_ec,0x866df0b);
    removeWriteProtection((string *)local_ec,pcVar13,sVar6,pcVar12);
    LOCK();
    piVar1 = (int *)(local_ec[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    pcVar12 = local_ec[0];
    if (iVar17 < 1) {
      pcVar12 = (char *)std::string::_Rep::_M_destroy((allocator *)(local_ec[0] + -0xc));
    }
    std::string::string((string *)local_ec,(string *)local_2c);
    sVar6 = strlen("Settings/Video.con");
    pcVar13 = "Settings/Video.con";
    std::string::append((char *)local_ec,0x866e1f6);
    removeWriteProtection((string *)local_ec,pcVar13,sVar6,pcVar12);
    LOCK();
    piVar1 = (int *)(local_ec[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    pcVar12 = local_ec[0];
    if (iVar17 < 1) {
      pcVar12 = (char *)std::string::_Rep::_M_destroy((allocator *)(local_ec[0] + -0xc));
    }
    std::string::string((string *)local_ec,(string *)local_2c);
    sVar6 = strlen("Settings/Sound.con");
    pcVar13 = "Settings/Sound.con";
    std::string::append((char *)local_ec,0x866e209);
    removeWriteProtection((string *)local_ec,pcVar13,sVar6,pcVar12);
    LOCK();
    piVar1 = (int *)(local_ec[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_ec[0] + -0xc));
    }
    std::string::string((string *)local_ec,(string *)local_2c);
    sVar6 = strlen("Settings/GeneralOptions.con");
    pcVar12 = "Settings/GeneralOptions.con";
    std::string::append((char *)local_ec,0x866e21c);
    removeWriteProtection((string *)local_ec,pcVar12,sVar6,uVar9);
    LOCK();
    piVar1 = (int *)(local_ec[0] + -4);
    iVar17 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_ec[0] + -0xc));
    }
  }
  std::_List_base<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::clear
            ((_List_base<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>> *)
             local_bc);
  std::__default_alloc_template<true,0>::deallocate(local_bc[0],0x2c);
  LOCK();
  piVar1 = (int *)(local_3c[0] + -4);
  iVar17 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar17 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar17 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar17 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return;
}

