// Original: load
// Cleaned: load
// Address: 0x08062520


/* dice::bf::Game::load(std::string const&, std::string const&, std::string const&) */

undefined4 __thiscall
dice::bf::Game::load(Game *this,string *param_1,string *param_2,string *param_3)

{
  Profiler PVar1;
  char cVar2;
  int *piVar3;
  size_t sVar4;
  undefined4 uVar5;
  uint uVar6;
  allocator *paVar7;
  int iVar8;
  ostream *poVar9;
  ObjectiveManager *this_00;
  undefined4 extraout_ECX;
  allocator *extraout_ECX_00;
  allocator *extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int extraout_ECX_03;
  int iVar10;
  longdouble lVar11;
  string *this_01;
  allocator **ppaVar12;
  char *pcVar13;
  string *psVar14;
  undefined1 *puVar15;
  allocator *paVar16;
  allocator *paVar17;
  allocator *paVar18;
  undefined4 uVar19;
  int local_2b0;
  int local_2ac [4];
  allocator local_29c [16];
  int local_28c [4];
  allocator local_27c [16];
  int local_26c [4];
  int local_25c [4];
  allocator *local_24c [4];
  int local_23c [4];
  int local_22c [4];
  int local_21c [4];
  int local_20c [4];
  int local_1fc [4];
  int local_1ec [4];
  int local_1dc [4];
  int local_1cc [4];
  int local_1bc [4];
  int local_1ac [4];
  int local_19c [4];
  int local_18c [4];
  string local_17c [32];
  int local_15c [4];
  allocator *local_14c [4];
  allocator *local_13c [4];
  int local_12c [4];
  int local_11c [4];
  int local_10c [4];
  int local_fc [4];
  int local_ec [4];
  int local_dc [4];
  int local_cc [4];
  int local_bc [4];
  int local_ac [4];
  int local_9c [4];
  int local_8c [4];
  int local_7c [4];
  int local_6c [4];
  int local_5c [4];
  int local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  if (*(int *)(this + 0x10) == 5) {
    this_00 = operator_new(0x2c);
    ref2::world::ObjectiveManager::ObjectiveManager(this_00);
    ref2::world::objectiveManager = this_00;
  }
  PVar1 = ref2::profiler[0xcc8];
  ref2::Profiler::setEnable(ref2::profiler,true);
  lVar11 = (longdouble)ref2::io::System::getExactTime();
  *(float *)(this + 0x24) = (float)lVar11;
  Setup::getMapId((Setup *)local_15c);
  std::string::string((string *)local_14c,(string *)local_15c);
  ppaVar12 = local_14c;
  Setup::loadArchives(setup,ppaVar12);
  LOCK();
  paVar7 = local_14c[0] + -4;
  iVar10 = *(int *)paVar7;
  *(int *)paVar7 = *(int *)paVar7 + -1;
  UNLOCK();
  if (iVar10 < 1) {
    ppaVar12 = local_13c;
    std::string::_Rep::_M_destroy(local_14c[0] + -0xc);
  }
  psVar14 = (string *)local_3c;
  piVar3 = (int *)getBFSpawnPointManager();
  (**(code **)(*piVar3 + 0x14))(piVar3,ppaVar12);
  std::string::string((string *)local_14c,"",(allocator *)local_13c);
  std::string::string((string *)local_12c,"",(allocator *)local_11c);
  std::string::string((string *)local_10c,"",(allocator *)local_fc);
  std::string::string((string *)local_ec,"",(allocator *)local_dc);
  std::string::string((string *)local_cc,"",(allocator *)local_bc);
  std::string::string((string *)local_ac,"",(allocator *)local_9c);
  std::string::string((string *)local_8c,"",(allocator *)local_7c);
  std::string::string((string *)local_6c,"",(allocator *)local_5c);
  std::string::string((string *)local_4c,"bf1942/Game/GlobalSpawnGroups.con",(allocator *)psVar14);
  (**(code **)(*ref2::io::mainConsole + 0x24))
            (ref2::io::mainConsole,local_4c,local_6c,local_8c,local_ac,local_cc,local_ec,local_10c,
             local_12c,local_14c,&ref2::io::Console::ignoredString_);
  LOCK();
  piVar3 = (int *)(local_4c[0] + -4);
  iVar10 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar10 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  LOCK();
  piVar3 = (int *)(local_6c[0] + -4);
  iVar10 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar10 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  LOCK();
  piVar3 = (int *)(local_8c[0] + -4);
  iVar10 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar10 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
  }
  LOCK();
  piVar3 = (int *)(local_ac[0] + -4);
  iVar10 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar10 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_ac[0] + -0xc));
  }
  LOCK();
  piVar3 = (int *)(local_cc[0] + -4);
  iVar10 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar10 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_cc[0] + -0xc));
  }
  LOCK();
  piVar3 = (int *)(local_ec[0] + -4);
  iVar10 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar10 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_ec[0] + -0xc));
  }
  LOCK();
  piVar3 = (int *)(local_10c[0] + -4);
  iVar10 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar10 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  LOCK();
  piVar3 = (int *)(local_12c[0] + -4);
  iVar10 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar10 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
  }
  LOCK();
  paVar7 = local_14c[0] + -4;
  iVar10 = *(int *)paVar7;
  *(int *)paVar7 = *(int *)paVar7 + -1;
  UNLOCK();
  if (iVar10 < 1) {
    std::string::_Rep::_M_destroy(local_14c[0] + -0xc);
    iVar10 = extraout_ECX_03;
  }
  (**(code **)(*ref2::io::mainConsole + 0x9c))(ref2::io::mainConsole,1,iVar10,iVar10);
  (**(code **)(*ref2::world::objectTemplateManager + 0x2c))(ref2::world::objectTemplateManager);
  std::string::string((string *)local_2c,param_1);
  sVar4 = strlen("Init.con");
  std::string::append((char *)local_2c,0x866df2c);
  uVar5 = (**(code **)(*ref2::io::fileManager + 0x10))
                    (ref2::io::fileManager,(string *)local_2c,sVar4);
  if ((char)uVar5 == '\0') {
    std::string::string(psVar14,"",(allocator *)local_4c);
    paVar7 = (allocator *)local_6c;
    puVar15 = &DAT_08663f96;
    std::string::string((string *)local_5c,"",paVar7);
    ref2::Debug::Debug((Debug *)local_25c,4,local_5c,0,psVar14,puVar15,paVar7,uVar5);
    poVar9 = std::operator<<((ostream *)local_24c,"Level init.con file not found: ");
    poVar9 = std::operator<<(poVar9,(string *)local_2c);
    poVar9 = std::operator<<(poVar9,"\n\nThis is usually caused by a missing map.");
    poVar9 = std::operator<<(poVar9,
                             "\n\nPlease make sure the level exists and is spelled correctly in maplist.con."
                            );
    std::operator<<(poVar9,"\nFor Linux servers also make sure all paths are lower-case.");
    ref2::Debug::~Debug((Debug *)local_25c);
    LOCK();
    piVar3 = (int *)(local_5c[0] + -4);
    iVar10 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
    }
    LOCK();
    piVar3 = (int *)(local_3c[0] + -4);
    iVar10 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
  }
  uVar19 = 0xffffffff;
  uVar5 = 0xffffffff;
  std::string::string(psVar14,param_1);
  (**(code **)(*ref2::io::fileManager + 0x68))(ref2::io::fileManager,psVar14,uVar5,uVar19);
  LOCK();
  piVar3 = (int *)(local_3c[0] + -4);
  iVar10 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  iVar8 = local_3c[0];
  if (iVar10 < 1) {
    iVar8 = std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  std::string::string(psVar14,param_1);
  sVar4 = strlen("lexiconAll.dat");
  std::string::append((char *)psVar14,0x86658ae);
  uVar5 = (**(code **)(*ref2::io::fileManager + 0x10))(ref2::io::fileManager,psVar14,sVar4,iVar8);
  if ((char)uVar5 != '\0') {
    this_01 = (string *)local_4c;
    uVar19 = uVar5;
    std::string::string(this_01,psVar14);
    ref2::Locale::loadLexicon((Locale *)ref2::locale,local_4c,1,1,this_01,psVar14,uVar5,uVar19);
    LOCK();
    piVar3 = (int *)(local_4c[0] + -4);
    iVar10 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    }
  }
  std::string::string((string *)local_4c,"",(allocator *)local_5c);
  std::string::string((string *)local_6c,"",(allocator *)local_7c);
  std::string::string((string *)local_8c,"",(allocator *)local_9c);
  std::string::string((string *)local_ac,"",(allocator *)local_bc);
  std::string::string((string *)local_cc,"",(allocator *)local_dc);
  std::string::string((string *)local_ec,"",(allocator *)local_fc);
  std::string::string((string *)local_14c,"",(allocator *)local_13c);
  std::string::string((string *)local_12c,"",(allocator *)local_11c);
  (**(code **)(*ref2::io::mainConsole + 0x24))
            (ref2::io::mainConsole,(string *)local_2c,local_12c,local_14c,local_ec,local_cc,local_ac
             ,local_8c,local_6c,local_4c,&ref2::io::Console::ignoredString_);
  LOCK();
  piVar3 = (int *)(local_12c[0] + -4);
  iVar10 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar10 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
  }
  LOCK();
  paVar7 = local_14c[0] + -4;
  iVar10 = *(int *)paVar7;
  *(int *)paVar7 = *(int *)paVar7 + -1;
  UNLOCK();
  if (iVar10 < 1) {
    std::string::_Rep::_M_destroy(local_14c[0] + -0xc);
  }
  LOCK();
  piVar3 = (int *)(local_ec[0] + -4);
  iVar10 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar10 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_ec[0] + -0xc));
  }
  LOCK();
  piVar3 = (int *)(local_cc[0] + -4);
  iVar10 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar10 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_cc[0] + -0xc));
  }
  LOCK();
  piVar3 = (int *)(local_ac[0] + -4);
  iVar10 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar10 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_ac[0] + -0xc));
  }
  LOCK();
  piVar3 = (int *)(local_8c[0] + -4);
  iVar10 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar10 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
  }
  LOCK();
  piVar3 = (int *)(local_6c[0] + -4);
  iVar10 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar10 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  LOCK();
  piVar3 = (int *)(local_4c[0] + -4);
  iVar10 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar10 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"",(allocator *)local_5c);
  std::string::string((string *)local_6c,"",(allocator *)local_7c);
  std::string::string((string *)local_8c,"",(allocator *)local_9c);
  std::string::string((string *)local_ac,"",(allocator *)local_bc);
  std::string::string((string *)local_cc,"",(allocator *)local_dc);
  std::string::string((string *)local_ec,"",(allocator *)local_fc);
  std::string::string((string *)local_14c,"",(allocator *)local_13c);
  std::string::string((string *)local_12c,"",(allocator *)local_11c);
  std::string::string((string *)local_10c,"Animations/AnimationStates.con",(allocator *)local_25c);
  (**(code **)(*ref2::io::mainConsole + 0x24))
            (ref2::io::mainConsole,local_10c,local_12c,local_14c,local_ec,local_cc,local_ac,local_8c
             ,local_6c,local_4c,&ref2::io::Console::ignoredString_);
  LOCK();
  piVar3 = (int *)(local_10c[0] + -4);
  iVar10 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar10 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  LOCK();
  piVar3 = (int *)(local_12c[0] + -4);
  iVar10 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar10 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
  }
  LOCK();
  paVar7 = local_14c[0] + -4;
  iVar10 = *(int *)paVar7;
  *(int *)paVar7 = *(int *)paVar7 + -1;
  UNLOCK();
  if (iVar10 < 1) {
    std::string::_Rep::_M_destroy(local_14c[0] + -0xc);
  }
  LOCK();
  piVar3 = (int *)(local_ec[0] + -4);
  iVar10 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar10 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_ec[0] + -0xc));
  }
  LOCK();
  piVar3 = (int *)(local_cc[0] + -4);
  iVar10 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar10 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_cc[0] + -0xc));
  }
  LOCK();
  piVar3 = (int *)(local_ac[0] + -4);
  iVar10 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar10 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_ac[0] + -0xc));
  }
  LOCK();
  piVar3 = (int *)(local_8c[0] + -4);
  iVar10 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar10 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
  }
  LOCK();
  piVar3 = (int *)(local_6c[0] + -4);
  iVar10 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar10 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  LOCK();
  piVar3 = (int *)(local_4c[0] + -4);
  paVar7 = (allocator *)*piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if ((int)paVar7 < 1) {
    paVar7 = (allocator *)std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  paVar16 = (allocator *)local_25c;
  pcVar13 = "objects/";
  std::string::string((string *)local_24c,"objects/",paVar16);
  loadAllConFiles((string *)local_24c);
  LOCK();
  paVar17 = local_24c[0] + -4;
  paVar18 = *(allocator **)paVar17;
  *(int *)paVar17 = *(int *)paVar17 + -1;
  UNLOCK();
  if ((int)paVar18 < 1) {
    pcVar13 = (char *)local_4c;
    paVar7 = paVar18;
    std::string::_Rep::_M_destroy(local_24c[0] + -0xc);
    paVar16 = paVar18;
  }
  (**(code **)(*ref2::world::objectTemplateManager + 0x5c))
            (ref2::world::objectTemplateManager,pcVar13,paVar16,paVar7);
  std::string::string((string *)local_24c,"",(allocator *)local_25c);
  std::string::string((string *)local_4c,"",(allocator *)local_5c);
  std::string::string((string *)local_6c,"",(allocator *)local_7c);
  std::string::string((string *)local_8c,"",(allocator *)local_9c);
  std::string::string((string *)local_ac,"",(allocator *)local_bc);
  std::string::string((string *)local_cc,"",(allocator *)local_dc);
  std::string::string((string *)local_ec,"",(allocator *)local_fc);
  std::operator+((string *)local_14c,param_1);
  ppaVar12 = local_24c;
  paVar16 = (allocator *)&ref2::io::Console::ignoredString_;
  (**(code **)(*ref2::io::mainConsole + 0x24))
            (ref2::io::mainConsole,local_14c,param_3,local_ec,local_cc,local_ac,local_8c,local_6c,
             local_4c,ppaVar12,&ref2::io::Console::ignoredString_);
  LOCK();
  paVar17 = local_14c[0] + -4;
  iVar10 = *(int *)paVar17;
  *(int *)paVar17 = *(int *)paVar17 + -1;
  UNLOCK();
  if (iVar10 < 1) {
    ppaVar12 = local_13c;
    paVar16 = local_14c[0];
    paVar7 = local_14c[0];
    std::string::_Rep::_M_destroy(local_14c[0] + -0xc);
  }
  LOCK();
  piVar3 = (int *)(local_ec[0] + -4);
  paVar17 = (allocator *)*piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if ((int)paVar17 < 1) {
    ppaVar12 = local_13c;
    paVar7 = paVar17;
    std::string::_Rep::_M_destroy((allocator *)(local_ec[0] + -0xc));
    paVar16 = paVar17;
  }
  LOCK();
  piVar3 = (int *)(local_cc[0] + -4);
  paVar17 = (allocator *)*piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if ((int)paVar17 < 1) {
    ppaVar12 = local_13c;
    paVar7 = paVar17;
    std::string::_Rep::_M_destroy((allocator *)(local_cc[0] + -0xc));
    paVar16 = paVar17;
  }
  LOCK();
  piVar3 = (int *)(local_ac[0] + -4);
  paVar17 = (allocator *)*piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if ((int)paVar17 < 1) {
    ppaVar12 = local_13c;
    paVar7 = paVar17;
    std::string::_Rep::_M_destroy((allocator *)(local_ac[0] + -0xc));
    paVar16 = paVar17;
  }
  LOCK();
  piVar3 = (int *)(local_8c[0] + -4);
  paVar17 = (allocator *)*piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if ((int)paVar17 < 1) {
    ppaVar12 = local_13c;
    paVar7 = paVar17;
    std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
    paVar16 = paVar17;
  }
  LOCK();
  piVar3 = (int *)(local_6c[0] + -4);
  paVar17 = (allocator *)*piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if ((int)paVar17 < 1) {
    ppaVar12 = local_13c;
    paVar7 = paVar17;
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
    paVar16 = paVar17;
  }
  LOCK();
  piVar3 = (int *)(local_4c[0] + -4);
  paVar17 = (allocator *)*piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if ((int)paVar17 < 1) {
    ppaVar12 = local_13c;
    paVar7 = paVar17;
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    paVar16 = paVar17;
  }
  LOCK();
  paVar17 = local_24c[0] + -4;
  iVar10 = *(int *)paVar17;
  *(int *)paVar17 = *(int *)paVar17 + -1;
  UNLOCK();
  if (iVar10 < 1) {
    ppaVar12 = local_13c;
    paVar16 = (allocator *)param_1;
    paVar7 = (allocator *)param_1;
    std::string::_Rep::_M_destroy(local_24c[0] + -0xc);
  }
  preCacheLevelObjects(this);
  (**(code **)(*ref2::world::objectManager + 0x60))
            (ref2::world::objectManager,ppaVar12,paVar16,paVar7);
  (**(code **)(*ref2::io::networkManager + 8))(ref2::io::networkManager);
  std::string::string((string *)local_24c,"",(allocator *)local_25c);
  std::string::string((string *)local_4c,"",(allocator *)local_5c);
  std::string::string((string *)local_6c,"",(allocator *)local_7c);
  std::string::string((string *)local_8c,"",(allocator *)local_9c);
  std::string::string((string *)local_ac,"",(allocator *)local_bc);
  std::string::string((string *)local_cc,"",(allocator *)local_dc);
  std::string::string((string *)local_ec,"",(allocator *)local_fc);
  std::string::string((string *)local_14c,"",(allocator *)local_13c);
  std::string::string((string *)local_12c,param_1);
  strlen("StaticObjects.con");
  std::string::append((char *)local_12c,0x86658c6);
  (**(code **)(*ref2::io::mainConsole + 0x24))
            (ref2::io::mainConsole,local_12c,local_14c,local_ec,local_cc,local_ac,local_8c,local_6c,
             local_4c,local_24c,&ref2::io::Console::ignoredString_);
  LOCK();
  piVar3 = (int *)(local_12c[0] + -4);
  iVar10 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar10 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
  }
  LOCK();
  paVar7 = local_14c[0] + -4;
  iVar10 = *(int *)paVar7;
  *(int *)paVar7 = *(int *)paVar7 + -1;
  UNLOCK();
  if (iVar10 < 1) {
    std::string::_Rep::_M_destroy(local_14c[0] + -0xc);
  }
  LOCK();
  piVar3 = (int *)(local_ec[0] + -4);
  iVar10 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar10 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_ec[0] + -0xc));
  }
  LOCK();
  piVar3 = (int *)(local_cc[0] + -4);
  iVar10 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar10 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_cc[0] + -0xc));
  }
  LOCK();
  piVar3 = (int *)(local_ac[0] + -4);
  iVar10 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar10 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_ac[0] + -0xc));
  }
  LOCK();
  piVar3 = (int *)(local_8c[0] + -4);
  iVar10 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar10 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
  }
  LOCK();
  piVar3 = (int *)(local_6c[0] + -4);
  iVar10 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar10 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  LOCK();
  piVar3 = (int *)(local_4c[0] + -4);
  iVar10 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar10 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  LOCK();
  paVar7 = local_24c[0] + -4;
  iVar10 = *(int *)paVar7;
  *(int *)paVar7 = *(int *)paVar7 + -1;
  UNLOCK();
  if (iVar10 < 1) {
    std::string::_Rep::_M_destroy(local_24c[0] + -0xc);
  }
  std::string::string((string *)local_24c,"",(allocator *)local_25c);
  std::string::string((string *)local_4c,"",(allocator *)local_5c);
  std::string::string((string *)local_6c,"",(allocator *)local_7c);
  std::string::string((string *)local_8c,"",(allocator *)local_9c);
  std::string::string((string *)local_ac,"",(allocator *)local_bc);
  std::string::string((string *)local_cc,"",(allocator *)local_dc);
  std::string::string((string *)local_ec,"",(allocator *)local_fc);
  std::string::string((string *)local_14c,"",(allocator *)local_13c);
  std::string::string((string *)local_12c,"Bf1942/Game/MaterialManagerSettings.con",
                      (allocator *)local_11c);
  (**(code **)(*ref2::io::mainConsole + 0x24))
            (ref2::io::mainConsole,local_12c,local_14c,local_ec,local_cc,local_ac,local_8c,local_6c,
             local_4c,local_24c,&ref2::io::Console::ignoredString_);
  LOCK();
  piVar3 = (int *)(local_12c[0] + -4);
  iVar10 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar10 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
  }
  LOCK();
  paVar7 = local_14c[0] + -4;
  iVar10 = *(int *)paVar7;
  *(int *)paVar7 = *(int *)paVar7 + -1;
  UNLOCK();
  if (iVar10 < 1) {
    std::string::_Rep::_M_destroy(local_14c[0] + -0xc);
  }
  LOCK();
  piVar3 = (int *)(local_ec[0] + -4);
  iVar10 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar10 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_ec[0] + -0xc));
  }
  LOCK();
  piVar3 = (int *)(local_cc[0] + -4);
  iVar10 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar10 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_cc[0] + -0xc));
  }
  LOCK();
  piVar3 = (int *)(local_ac[0] + -4);
  iVar10 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar10 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_ac[0] + -0xc));
  }
  LOCK();
  piVar3 = (int *)(local_8c[0] + -4);
  iVar10 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar10 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
  }
  LOCK();
  piVar3 = (int *)(local_6c[0] + -4);
  iVar10 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar10 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  LOCK();
  piVar3 = (int *)(local_4c[0] + -4);
  iVar10 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar10 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  LOCK();
  paVar7 = local_24c[0] + -4;
  iVar10 = *(int *)paVar7;
  *(int *)paVar7 = *(int *)paVar7 + -1;
  UNLOCK();
  if (iVar10 < 1) {
    std::string::_Rep::_M_destroy(local_24c[0] + -0xc);
  }
  if (*(int *)(this + 0x10) == 3) {
    std::string::string((string *)local_24c,"",(allocator *)local_25c);
    std::string::string((string *)local_4c,"",(allocator *)local_5c);
    std::string::string((string *)local_6c,"",(allocator *)local_7c);
    std::string::string((string *)local_8c,"",(allocator *)local_9c);
    std::string::string((string *)local_ac,"",(allocator *)local_bc);
    std::string::string((string *)local_cc,"",(allocator *)local_dc);
    std::string::string((string *)local_ec,"",(allocator *)local_fc);
    std::string::string((string *)local_14c,"",(allocator *)local_13c);
    std::string::string((string *)local_12c,"Bf1942/Game/ScoreManagerSettingsTDM.con",
                        (allocator *)local_11c);
    cVar2 = (**(code **)(*ref2::io::mainConsole + 0x24))
                      (ref2::io::mainConsole,local_12c,local_14c,local_ec,local_cc,local_ac,local_8c
                       ,local_6c,local_4c,local_24c,&ref2::io::Console::ignoredString_);
    LOCK();
    piVar3 = (int *)(local_12c[0] + -4);
    iVar10 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
    }
    LOCK();
    paVar7 = local_14c[0] + -4;
    iVar10 = *(int *)paVar7;
    *(int *)paVar7 = *(int *)paVar7 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy(local_14c[0] + -0xc);
    }
    LOCK();
    piVar3 = (int *)(local_ec[0] + -4);
    iVar10 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_ec[0] + -0xc));
    }
    LOCK();
    piVar3 = (int *)(local_cc[0] + -4);
    iVar10 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_cc[0] + -0xc));
    }
    LOCK();
    piVar3 = (int *)(local_ac[0] + -4);
    iVar10 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_ac[0] + -0xc));
    }
    LOCK();
    piVar3 = (int *)(local_8c[0] + -4);
    iVar10 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
    }
    LOCK();
    piVar3 = (int *)(local_6c[0] + -4);
    iVar10 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
    }
    LOCK();
    piVar3 = (int *)(local_4c[0] + -4);
    iVar10 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    }
    LOCK();
    paVar7 = local_24c[0] + -4;
    iVar10 = *(int *)paVar7;
    *(int *)paVar7 = *(int *)paVar7 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy(local_24c[0] + -0xc);
    }
    if (cVar2 == '\x01') goto LAB_08063538;
    this = (Game *)local_26c;
    std::string::string((string *)local_10c,"",(allocator *)local_23c);
    std::string::string((string *)local_22c,"",(allocator *)local_21c);
    std::string::string((string *)local_20c,"",(allocator *)local_1fc);
    std::string::string((string *)local_1ec,"",(allocator *)local_1dc);
    std::string::string((string *)local_1cc,"",(allocator *)local_1bc);
    std::string::string((string *)local_1ac,"",(allocator *)local_19c);
    std::string::string((string *)local_18c,"",(allocator *)local_17c);
    std::string::string((string *)this,"",local_27c);
    std::string::string((string *)local_28c,"Bf1942/Game/ScoreManagerSettings.con",local_29c);
    (**(code **)(*ref2::io::mainConsole + 0x24))
              (ref2::io::mainConsole,local_28c,this,(string *)local_18c,local_1ac,local_1cc,
               local_1ec,local_20c,local_22c,local_10c,&ref2::io::Console::ignoredString_);
    LOCK();
    piVar3 = (int *)(local_28c[0] + -4);
    iVar10 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_28c[0] + -0xc));
    }
    LOCK();
    piVar3 = (int *)(local_26c[0] + -4);
    iVar10 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_26c[0] + -0xc));
    }
    LOCK();
    piVar3 = (int *)(local_18c[0] + -4);
    iVar10 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_18c[0] + -0xc));
    }
    LOCK();
    piVar3 = (int *)(local_1ac[0] + -4);
    iVar10 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1ac[0] + -0xc));
    }
    LOCK();
    piVar3 = (int *)(local_1cc[0] + -4);
    iVar10 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1cc[0] + -0xc));
    }
    LOCK();
    piVar3 = (int *)(local_1ec[0] + -4);
    iVar10 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1ec[0] + -0xc));
    }
    LOCK();
    piVar3 = (int *)(local_20c[0] + -4);
    iVar10 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_20c[0] + -0xc));
    }
    LOCK();
    piVar3 = (int *)(local_22c[0] + -4);
    iVar10 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_22c[0] + -0xc));
    }
    LOCK();
    piVar3 = (int *)(local_10c[0] + -4);
    iVar10 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
  }
  else if (*(int *)(this + 0x10) == 1) {
    std::string::string((string *)local_2ac,"",local_29c);
    std::string::string((string *)local_28c,"",local_27c);
    std::string::string((string *)local_26c,"",(allocator *)local_18c);
    std::string::string((string *)local_19c,"",(allocator *)local_1ac);
    std::string::string((string *)local_1bc,"",(allocator *)local_1cc);
    std::string::string((string *)local_1dc,"",(allocator *)local_1ec);
    std::string::string((string *)local_1fc,"",(allocator *)local_20c);
    std::string::string((string *)local_21c,"",(allocator *)local_22c);
    std::string::string((string *)local_23c,"Bf1942/Game/ScoreManagerSettingsCTF.con",
                        (allocator *)local_24c);
    uVar6 = (**(code **)(*ref2::io::mainConsole + 0x24))
                      (ref2::io::mainConsole,(string *)local_23c,(string *)local_21c,local_1fc,
                       local_1dc,local_1bc,local_19c,local_26c,local_28c,local_2ac,
                       &ref2::io::Console::ignoredString_);
    this = (Game *)(uVar6 ^ 1);
    LOCK();
    piVar3 = (int *)(local_23c[0] + -4);
    iVar10 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_23c[0] + -0xc));
    }
    LOCK();
    piVar3 = (int *)(local_21c[0] + -4);
    iVar10 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_21c[0] + -0xc));
    }
    LOCK();
    piVar3 = (int *)(local_1fc[0] + -4);
    iVar10 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1fc[0] + -0xc));
    }
    LOCK();
    piVar3 = (int *)(local_1dc[0] + -4);
    iVar10 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1dc[0] + -0xc));
    }
    LOCK();
    piVar3 = (int *)(local_1bc[0] + -4);
    iVar10 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1bc[0] + -0xc));
    }
    LOCK();
    piVar3 = (int *)(local_19c[0] + -4);
    iVar10 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_19c[0] + -0xc));
    }
    LOCK();
    piVar3 = (int *)(local_26c[0] + -4);
    iVar10 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_26c[0] + -0xc));
    }
    LOCK();
    piVar3 = (int *)(local_28c[0] + -4);
    iVar10 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_28c[0] + -0xc));
    }
    LOCK();
    piVar3 = (int *)(local_2ac[0] + -4);
    iVar10 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2ac[0] + -0xc));
    }
    if ((char)this == '\0') goto LAB_08063538;
    this = (Game *)local_17c;
    std::string::string((string *)local_25c,"",(allocator *)local_4c);
    std::string::string((string *)local_5c,"",(allocator *)local_6c);
    std::string::string((string *)local_7c,"",(allocator *)local_8c);
    std::string::string((string *)local_9c,"",(allocator *)local_ac);
    std::string::string((string *)local_bc,"",(allocator *)local_cc);
    std::string::string((string *)local_dc,"",(allocator *)local_ec);
    std::string::string((string *)local_fc,"",(allocator *)local_14c);
    std::string::string((string *)local_13c,"",(allocator *)local_12c);
    std::string::string((string *)local_11c,"Bf1942/Game/ScoreManagerSettings.con",
                        (allocator *)local_10c);
    (**(code **)(*ref2::io::mainConsole + 0x24))
              (ref2::io::mainConsole,local_11c,local_13c,local_fc,local_dc,local_bc,local_9c,
               local_7c,local_5c,local_25c,&ref2::io::Console::ignoredString_);
    LOCK();
    piVar3 = (int *)(local_11c[0] + -4);
    iVar10 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
    }
    LOCK();
    paVar7 = local_13c[0] + -4;
    iVar10 = *(int *)paVar7;
    *(int *)paVar7 = *(int *)paVar7 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy(local_13c[0] + -0xc);
    }
    LOCK();
    piVar3 = (int *)(local_fc[0] + -4);
    iVar10 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_fc[0] + -0xc));
    }
    LOCK();
    piVar3 = (int *)(local_dc[0] + -4);
    iVar10 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_dc[0] + -0xc));
    }
    LOCK();
    piVar3 = (int *)(local_bc[0] + -4);
    iVar10 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_bc[0] + -0xc));
    }
    LOCK();
    piVar3 = (int *)(local_9c[0] + -4);
    iVar10 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_9c[0] + -0xc));
    }
    LOCK();
    piVar3 = (int *)(local_7c[0] + -4);
    iVar10 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
    }
    LOCK();
    piVar3 = (int *)(local_5c[0] + -4);
    iVar10 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
    }
    LOCK();
    piVar3 = (int *)(local_25c[0] + -4);
    iVar10 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    local_10c[0] = local_25c[0];
  }
  else {
    this = (Game *)local_21c;
    std::string::string((string *)local_2ac,"",local_29c);
    std::string::string((string *)local_28c,"",local_27c);
    std::string::string((string *)local_26c,"",(allocator *)local_18c);
    std::string::string((string *)local_19c,"",(allocator *)local_1ac);
    std::string::string((string *)local_1bc,"",(allocator *)local_1cc);
    std::string::string((string *)local_1dc,"",(allocator *)local_1ec);
    std::string::string((string *)local_1fc,"",(allocator *)local_20c);
    std::string::string((string *)this,"",(allocator *)local_22c);
    std::string::string((string *)local_23c,"Bf1942/Game/ScoreManagerSettings.con",
                        (allocator *)local_24c);
    (**(code **)(*ref2::io::mainConsole + 0x24))
              (ref2::io::mainConsole,(string *)local_23c,this,local_1fc,local_1dc,local_1bc,
               local_19c,local_26c,local_28c,local_2ac,&ref2::io::Console::ignoredString_);
    LOCK();
    piVar3 = (int *)(local_23c[0] + -4);
    iVar10 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_23c[0] + -0xc));
    }
    LOCK();
    piVar3 = (int *)(local_21c[0] + -4);
    iVar10 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_21c[0] + -0xc));
    }
    LOCK();
    piVar3 = (int *)(local_1fc[0] + -4);
    iVar10 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1fc[0] + -0xc));
    }
    LOCK();
    piVar3 = (int *)(local_1dc[0] + -4);
    iVar10 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1dc[0] + -0xc));
    }
    LOCK();
    piVar3 = (int *)(local_1bc[0] + -4);
    iVar10 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1bc[0] + -0xc));
    }
    LOCK();
    piVar3 = (int *)(local_19c[0] + -4);
    iVar10 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_19c[0] + -0xc));
    }
    LOCK();
    piVar3 = (int *)(local_26c[0] + -4);
    iVar10 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_26c[0] + -0xc));
    }
    LOCK();
    piVar3 = (int *)(local_28c[0] + -4);
    iVar10 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_28c[0] + -0xc));
    }
    LOCK();
    piVar3 = (int *)(local_2ac[0] + -4);
    iVar10 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    local_10c[0] = local_2ac[0];
  }
  if (iVar10 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
LAB_08063538:
  uVar6 = (uint)(byte)PVar1;
  psVar14 = (string *)this;
  ref2::Profiler::setEnable(ref2::profiler,(bool)PVar1);
  piVar3 = (int *)(**(code **)(*ref2::world::objectManager + 0xc4))
                            (ref2::world::objectManager,uVar6,this,psVar14);
  local_2b0 = *(int *)(*piVar3 + 8);
  uVar5 = extraout_ECX;
  if (local_2b0 != *piVar3) {
    do {
      (**(code **)(**(int **)(local_2b0 + 0x14) + 0x5c))(*(int **)(local_2b0 + 0x14));
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_2b0);
      uVar5 = extraout_ECX_02;
    } while (local_2b0 != *piVar3);
  }
  (**(code **)(*ref2::io::mainConsole + 0x9c))(ref2::io::mainConsole,0,uVar5,uVar5);
  uVar5 = (**(code **)(*ref2::io::mainConsole + 100))(ref2::io::mainConsole);
  (**(code **)(*ref2::io::mainConsole + 0x60))(ref2::io::mainConsole,0);
  iVar10 = 0x1d;
  (**(code **)(*ref2::io::mainConsole + 0x60))(ref2::io::mainConsole,uVar5);
  paVar7 = extraout_ECX_00;
  do {
    paVar17 = local_29c;
    std::string::string((string *)local_2ac," ",paVar17);
    (**(code **)(*ref2::io::mainConsole + 0x10))(ref2::io::mainConsole,local_2ac,paVar17,paVar7);
    paVar7 = (allocator *)(local_2ac[0] + -0xc);
    LOCK();
    piVar3 = (int *)(local_2ac[0] + -4);
    iVar8 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      std::string::_Rep::_M_destroy(paVar7);
      paVar7 = extraout_ECX_01;
    }
    iVar10 = iVar10 + -1;
  } while (-1 < iVar10);
  LOCK();
  piVar3 = (int *)(local_3c[0] + -4);
  iVar10 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar10 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  LOCK();
  piVar3 = (int *)(local_2c[0] + -4);
  iVar10 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar10 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  LOCK();
  piVar3 = (int *)(local_15c[0] + -4);
  iVar10 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar10 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
  }
  return 1;
}

