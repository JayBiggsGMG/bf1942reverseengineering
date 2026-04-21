// Original: initFileSystem
// Cleaned: initFileSystem
// Address: 0x080C4920


/* dice::bf::Setup::initFileSystem() */

undefined4 __thiscall dice::bf::Setup::initFileSystem(Setup *this)

{
  int *piVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  string *psVar5;
  ostream *poVar6;
  undefined1 *puVar7;
  int iVar8;
  size_t sVar9;
  uint uVar10;
  size_t sVar11;
  string *psVar12;
  undefined *puVar13;
  string **ppsVar14;
  string **ppsVar15;
  undefined4 uVar16;
  string *psVar17;
  Setup *pSVar18;
  uint local_190;
  char *local_18c [4];
  Debug local_17c [16];
  string *local_16c [4];
  allocator local_15c [16];
  int local_14c [4];
  allocator local_13c [16];
  int local_12c [4];
  allocator local_11c [16];
  string *local_10c [4];
  allocator local_fc [16];
  string *local_ec [4];
  allocator local_dc [16];
  string *local_cc [16];
  string *local_8c [4];
  int local_7c [4];
  string *local_6c [4];
  int local_5c [4];
  string *local_4c [4];
  int *local_3c [4];
  int *local_2c [7];
  
  local_2c[0] = (int *)0x0;
  local_3c[0] = (int *)0x0;
  cVar4 = ref2::SmartItf<dice::ref2::io::IFileSystem,&dice::ref2::io::IID_IFileSystem>::create
                    ((SmartItf<dice::ref2::io::IFileSystem,&dice::ref2::io::IID_IFileSystem> *)
                     local_2c,ref2::io::CID_UnixFileSystem);
  if (cVar4 != '\0') {
    (**(code **)(*ref2::io::fileManager + 0x38))(ref2::io::fileManager,local_2c[0]);
  }
  cVar4 = ref2::SmartItf<dice::ref2::io::IArchiveHandler,&dice::ref2::io::IID_IArchiveHandler>::
          create((SmartItf<dice::ref2::io::IArchiveHandler,&dice::ref2::io::IID_IArchiveHandler> *)
                 local_3c,ref2::io::CID_FlatArchiveHandler);
  if (cVar4 != '\0') {
    (**(code **)(*ref2::io::fileManager + 0x40))
              (ref2::io::fileManager,local_3c[0],
               (SmartItf<dice::ref2::io::IArchiveHandler,&dice::ref2::io::IID_IArchiveHandler> *)
               local_3c,(SmartItf<dice::ref2::io::IArchiveHandler,&dice::ref2::io::IID_IArchiveHandler>
                         *)local_3c);
  }
  strlen("local");
  std::string::assign((char *)(this + 0x228),0x866d8cf);
  psVar12 = (string *)(this + 0x224);
  std::string::string((string *)local_6c,"BfLog_",(allocator *)local_7c);
  std::operator+((string *)local_5c,(string *)local_6c);
  std::string::string((string *)local_4c,(string *)local_5c);
  strlen(".log");
  std::string::append((char *)local_4c,0x866d8dc);
  std::string::assign(psVar12);
  LOCK();
  psVar5 = local_4c[0] + -4;
  iVar8 = *(int *)psVar5;
  *(int *)psVar5 = *(int *)psVar5 + -1;
  UNLOCK();
  if (iVar8 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_5c[0] + -4);
  iVar8 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar8 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
  }
  LOCK();
  psVar5 = local_6c[0] + -4;
  iVar8 = *(int *)psVar5;
  *(int *)psVar5 = *(int *)psVar5 + -1;
  UNLOCK();
  if (iVar8 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  cVar4 = useOverlayPath(this);
  if (cVar4 == '\0') {
    psVar5 = (string *)getCurrentModPath(this);
    std::string::string((string *)local_7c,psVar5);
    strlen("Logs/");
    std::string::append((char *)local_7c,0x866d8e1);
    psVar5 = (string *)local_7c;
    std::operator+((string *)local_8c,psVar5);
  }
  else {
    psVar5 = (string *)getOverlayPath(this);
    std::string::string((string *)local_7c,psVar5);
    strlen("Logs/");
    std::string::append((char *)local_7c,0x866d8e1);
    psVar5 = (string *)local_7c;
    std::operator+((string *)local_8c,psVar5);
  }
  ref2::io::File::open((File *)(this + 0x178),(char *)local_8c,0,2,0,psVar5,psVar12);
  LOCK();
  psVar5 = local_8c[0] + -4;
  iVar8 = *(int *)psVar5;
  *(int *)psVar5 = *(int *)psVar5 + -1;
  UNLOCK();
  if (iVar8 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_7c[0] + -4);
  iVar8 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar8 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
  }
  Game::getVersionNumber((Game *)local_8c);
  std::string::string((string *)local_7c,"",(allocator *)local_6c);
  std::string::string((string *)local_5c,"BFMainNewRend/Setup.cpp",(allocator *)local_4c);
  ref2::Debug::Debug(local_17c,5,local_5c,0xd9f,local_7c);
  poVar6 = std::operator<<((ostream *)local_16c,"Version ");
  poVar6 = std::operator<<(poVar6,(string *)local_8c);
  poVar6 = std::operator<<(poVar6," ");
  std::operator<<(poVar6,bfVersion);
  ref2::Debug::~Debug(local_17c);
  LOCK();
  piVar1 = (int *)(local_5c[0] + -4);
  iVar8 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar8 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_7c[0] + -4);
  iVar8 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar8 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
  }
  LOCK();
  psVar5 = local_8c[0] + -4;
  iVar8 = *(int *)psVar5;
  *(int *)psVar5 = *(int *)psVar5 + -1;
  UNLOCK();
  if (iVar8 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
  }
  puVar7 = (undefined1 *)(*(int *)(this + 0x378) + *(int *)(*(int *)(this + 0x378) + -0xc));
  *puVar7 = std::string::_Rep::_S_terminal;
  ref2::formatString((ref2 *)local_18c,"%s/init.con",*(undefined4 *)(this + 0x378),puVar7);
  while( true ) {
    strlen("//");
    iVar8 = std::string::find((char *)local_18c,0x866f9eb,0);
    if (iVar8 == -1) break;
    sVar9 = strlen("//");
    uVar16 = 0;
    puVar13 = &DAT_0866f9eb;
    uVar10 = std::string::find((char *)local_18c,0x866f9eb,0);
    sVar11 = strlen("/");
    uVar2 = *(uint *)(local_18c[0] + -0xc);
    if (uVar2 < uVar10) {
      std::__throw_out_of_range("basic_string::replace");
    }
    local_190 = 2;
    if (uVar2 - uVar10 < 3) {
      local_190 = uVar2 - uVar10;
    }
    if (std::string::_Rep::_S_max_size - sVar11 < uVar2 - local_190) {
      std::__throw_length_error("basic_string::replace");
    }
    bVar3 = false;
    if (((0 < *(int *)(local_18c[0] + -4)) || ("/" < local_18c[0])) || (local_18c[0] + uVar2 < "/"))
    {
      bVar3 = true;
    }
    if (bVar3) {
      std::string::_M_replace_safe<char_const*>
                ((string *)local_18c,local_18c[0] + uVar10,local_18c[0] + local_190 + uVar10,"/",
                 "bf1942/levels/guadalCanal/" + sVar11 + 0x19);
    }
    else {
      std::string::_M_replace<char_const*>
                (local_18c,local_18c[0] + uVar10,local_18c[0] + local_190 + uVar10,"/",
                 "bf1942/levels/guadalCanal/" + sVar11 + 0x19,(uint)puVar13 & 0xffff0000,uVar16,
                 sVar9);
    }
    std::string::assign((string *)local_18c);
  }
  cVar4 = (**(code **)(*ref2::io::fileManager + 0x10))(ref2::io::fileManager,local_18c,0,0);
  if (cVar4 == '\0') {
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  psVar12 = (string *)local_12c;
  this[0x374] = (Setup)0x0;
  pSVar18 = this;
  std::string::string((string *)local_8c,"",(allocator *)local_7c);
  std::string::string((string *)local_6c,"",(allocator *)local_5c);
  std::string::string((string *)local_4c,"",(allocator *)local_17c);
  std::string::string((string *)local_16c,"",local_15c);
  std::string::string((string *)local_14c,"",local_13c);
  std::string::string(psVar12,"",local_11c);
  std::string::string((string *)local_10c,"",local_fc);
  std::string::string((string *)local_ec,"",local_dc);
  ppsVar14 = local_8c;
  psVar17 = (string *)&ref2::io::Console::ignoredString_;
  ppsVar15 = local_cc;
  (**(code **)(*ref2::io::mainConsole + 0x24))
            (ref2::io::mainConsole,local_18c,(string *)local_ec,(string *)local_10c,psVar12,
             local_14c,local_16c,local_4c,local_6c,ppsVar14,&ref2::io::Console::ignoredString_);
  LOCK();
  psVar5 = local_ec[0] + -4;
  iVar8 = *(int *)psVar5;
  *(int *)psVar5 = *(int *)psVar5 + -1;
  UNLOCK();
  if (iVar8 < 1) {
    ppsVar14 = ppsVar15;
    pSVar18 = (Setup *)local_ec[0];
    std::string::_Rep::_M_destroy((allocator *)(local_ec[0] + -0xc));
    psVar17 = local_ec[0];
  }
  LOCK();
  psVar5 = local_10c[0] + -4;
  iVar8 = *(int *)psVar5;
  *(int *)psVar5 = *(int *)psVar5 + -1;
  UNLOCK();
  if (iVar8 < 1) {
    ppsVar14 = ppsVar15;
    pSVar18 = (Setup *)local_10c[0];
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
    psVar17 = local_10c[0];
  }
  LOCK();
  piVar1 = (int *)(local_12c[0] + -4);
  iVar8 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar8 < 1) {
    ppsVar14 = ppsVar15;
    pSVar18 = (Setup *)psVar12;
    std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
    psVar17 = psVar12;
  }
  LOCK();
  piVar1 = (int *)(local_14c[0] + -4);
  psVar5 = (string *)*piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if ((int)psVar5 < 1) {
    ppsVar14 = ppsVar15;
    pSVar18 = (Setup *)psVar5;
    std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    psVar17 = psVar5;
  }
  LOCK();
  psVar5 = local_16c[0] + -4;
  iVar8 = *(int *)psVar5;
  *(int *)psVar5 = *(int *)psVar5 + -1;
  UNLOCK();
  if (iVar8 < 1) {
    ppsVar14 = ppsVar15;
    pSVar18 = (Setup *)local_16c[0];
    std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
    psVar17 = local_16c[0];
  }
  LOCK();
  psVar5 = local_4c[0] + -4;
  iVar8 = *(int *)psVar5;
  *(int *)psVar5 = *(int *)psVar5 + -1;
  UNLOCK();
  if (iVar8 < 1) {
    ppsVar14 = ppsVar15;
    pSVar18 = (Setup *)local_4c[0];
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    psVar17 = local_4c[0];
  }
  LOCK();
  psVar5 = local_6c[0] + -4;
  iVar8 = *(int *)psVar5;
  *(int *)psVar5 = *(int *)psVar5 + -1;
  UNLOCK();
  if (iVar8 < 1) {
    ppsVar14 = ppsVar15;
    pSVar18 = (Setup *)local_6c[0];
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
    psVar17 = local_6c[0];
  }
  LOCK();
  psVar5 = local_8c[0] + -4;
  iVar8 = *(int *)psVar5;
  *(int *)psVar5 = *(int *)psVar5 + -1;
  UNLOCK();
  if (iVar8 < 1) {
    ppsVar14 = ppsVar15;
    pSVar18 = (Setup *)local_8c[0];
    std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
    psVar17 = local_8c[0];
  }
  this[0x374] = (Setup)0x1;
  LOCK();
  piVar1 = (int *)(local_18c[0] + -4);
  psVar5 = (string *)*piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if ((int)psVar5 < 1) {
    pSVar18 = (Setup *)psVar5;
    std::string::_Rep::_M_destroy((allocator *)(local_18c[0] + -0xc));
    ppsVar14 = ppsVar15;
    psVar17 = psVar5;
  }
  if (local_3c[0] != (int *)0x0) {
    (**(code **)(*local_3c[0] + 4))(local_3c[0],ppsVar14,psVar17,pSVar18);
  }
  if (local_2c[0] != (int *)0x0) {
    (**(code **)(*local_2c[0] + 4))(local_2c[0]);
  }
  return 1;
}

