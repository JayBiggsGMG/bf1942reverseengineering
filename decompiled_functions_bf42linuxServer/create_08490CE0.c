// Original: create
// Cleaned: create
// Address: 0x08490CE0


/* dice::bf::ai::AITemplateManager::create(std::string) */

string * dice::bf::ai::AITemplateManager::create(string *param_1,int param_2,string *param_3)

{
  AITemplate *pAVar1;
  bool bVar2;
  int iVar3;
  ostream *poVar4;
  string *psVar5;
  uint *puVar6;
  int iVar7;
  int *piVar8;
  undefined4 extraout_ECX;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  bool bVar12;
  bool bVar13;
  int iVar14;
  undefined1 *puVar15;
  string *psVar16;
  allocator *paVar17;
  undefined4 uVar18;
  uint local_1a4;
  uint local_1a0;
  undefined4 local_19c;
  string local_198 [12];
  string local_18c [4];
  undefined4 local_188;
  AITemplate *local_17c [4];
  AITemplate *local_16c [4];
  AITemplate *local_15c [4];
  AITemplate *local_14c [4];
  AITemplate *local_13c [4];
  Debug local_12c [16];
  ostream local_11c [224];
  AITemplate *local_3c [4];
  AITemplate *local_2c [7];
  
  iVar3 = param_2 + 4;
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::AITemplateManager::MgrTemplate*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::AITemplateManager::MgrTemplate*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::AITemplateManager::MgrTemplate*>>>
  ::find((string *)local_2c);
  local_3c[0] = *(AITemplate **)(param_2 + 4);
  if (local_2c[0] != local_3c[0]) {
    std::string::string((string *)local_17c,"",(allocator *)local_16c);
    std::string::string((string *)local_15c,"",(allocator *)local_14c);
    ref2::Debug::Debug(local_12c,4,(string *)local_15c,0,(string *)local_17c);
    poVar4 = std::operator<<(local_11c,"Template \'");
    poVar4 = std::operator<<(poVar4,param_3);
    std::operator<<(poVar4,"\' already exists");
    ref2::Debug::~Debug(local_12c);
    LOCK();
    pAVar1 = local_15c[0] + -4;
    iVar3 = *(int *)pAVar1;
    *(int *)pAVar1 = *(int *)pAVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
    LOCK();
    pAVar1 = local_17c[0] + -4;
    iVar3 = *(int *)pAVar1;
    *(int *)pAVar1 = *(int *)pAVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -0xc));
    }
    *(undefined4 *)(param_2 + 0x10) = 0;
    std::operator+((char *)local_17c,(string *)"Error: Template \'");
    std::string::string(param_1,(string *)local_17c);
    strlen("\' already exists");
    std::string::append((char *)param_1,0x86a8684);
    LOCK();
    pAVar1 = local_17c[0] + -4;
    iVar3 = *(int *)pAVar1;
    *(int *)pAVar1 = *(int *)pAVar1 + -1;
    UNLOCK();
    goto joined_r0x08491031;
  }
  psVar5 = operator_new(8);
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)psVar5 = &DAT_0871273c;
  if (psVar5 == (string *)0x0) {
    uVar18 = 1;
    std::string::string((string *)local_17c,"",(allocator *)local_16c);
    paVar17 = (allocator *)local_14c;
    puVar15 = &DAT_08663f96;
    std::string::string((string *)local_15c,"",paVar17);
    ref2::Debug::Debug(local_12c,4,(string *)local_15c,0,local_17c,puVar15,paVar17,uVar18);
    std::operator<<(local_11c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_12c);
    std::string::_Rep::_M_dispose((allocator *)(local_15c[0] + -0xc));
    std::string::~string((string *)local_17c);
  }
  *(string **)(param_2 + 0x10) = psVar5;
  std::string::assign(psVar5);
  iVar14 = *(int *)(param_2 + 0x10);
  psVar5 = operator_new(0x20);
  AITemplate::AITemplate((AITemplate *)psVar5,param_3);
  if (psVar5 == (string *)0x0) {
    uVar18 = extraout_ECX;
    std::string::string((string *)local_17c,"",(allocator *)local_16c);
    paVar17 = (allocator *)local_14c;
    puVar15 = &DAT_08663f96;
    std::string::string((string *)local_15c,"",paVar17);
    ref2::Debug::Debug(local_12c,4,(string *)local_15c,0,local_17c,puVar15,paVar17,uVar18);
    std::operator<<(local_11c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_12c);
    std::string::_Rep::_M_dispose((allocator *)(local_15c[0] + -0xc));
    std::string::~string((string *)local_17c);
  }
  *(string **)(iVar14 + 4) = psVar5;
  iVar14 = iVar3;
  psVar16 = param_3;
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::AITemplateManager::MgrTemplate*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::AITemplateManager::MgrTemplate*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::AITemplateManager::MgrTemplate*>>>
  ::lower_bound((string *)local_17c);
  bVar2 = false;
  local_16c[0] = *(AITemplate **)(param_2 + 4);
  if (local_17c[0] == local_16c[0]) {
LAB_08490f8f:
    bVar2 = true;
  }
  else {
    local_1a4 = *(uint *)(*(int *)(local_17c[0] + 0x10) + -0xc);
    local_1a0 = *(uint *)(*(byte **)param_3 + -0xc);
    puVar6 = &local_1a4;
    if (local_1a0 <= local_1a4) {
      puVar6 = &local_1a0;
    }
    uVar9 = *puVar6;
    bVar12 = false;
    bVar13 = true;
    pbVar10 = *(byte **)param_3;
    pbVar11 = *(byte **)(local_17c[0] + 0x10);
    do {
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      bVar12 = *pbVar10 < *pbVar11;
      bVar13 = *pbVar10 == *pbVar11;
      pbVar10 = pbVar10 + 1;
      pbVar11 = pbVar11 + 1;
    } while (bVar13);
    iVar7 = (int)(char)((!bVar12 && !bVar13) - bVar12);
    if (iVar7 == 0) {
      iVar7 = local_1a0 - local_1a4;
    }
    if (iVar7 < 0) goto LAB_08490f8f;
  }
  if (bVar2) {
    local_14c[0] = local_17c[0];
    std::string::string(local_18c,param_3);
    psVar16 = (string *)local_13c;
    local_13c[0] = local_14c[0];
    local_188 = 0;
    psVar5 = local_18c;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::AITemplateManager::MgrTemplate*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::AITemplateManager::MgrTemplate*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::AITemplateManager::MgrTemplate*>>>
    ::insert_unique(local_15c,iVar3,psVar16,local_18c);
    local_17c[0] = local_15c[0];
    std::string::~string(local_18c);
    iVar14 = iVar3;
  }
  *(undefined4 *)(local_17c[0] + 0x14) = *(undefined4 *)(param_2 + 0x10);
  piVar8 = (int *)(**(code **)(*ref2::io::mainConsole + 0x80))
                            (ref2::io::mainConsole,iVar14,psVar16,psVar5);
  if (*(int *)(*piVar8 + -0xc) != 0) {
    iVar3 = *(int *)(param_2 + 0x10);
    std::
    _Rb_tree<dice::bf::ai::AITemplate*,std::pair<dice::bf::ai::AITemplate*const,std::string>,std::_Select1st<std::pair<dice::bf::ai::AITemplate*const,std::string>>,std::less<dice::bf::ai::AITemplate*>,std::allocator<std::pair<dice::bf::ai::AITemplate*const,std::string>>>
    ::lower_bound(local_17c);
    local_16c[0] = *(AITemplate **)(param_2 + 0x18);
    bVar2 = false;
    if ((local_17c[0] == local_16c[0]) || (*(uint *)(iVar3 + 4) < *(uint *)(local_17c[0] + 0x10))) {
      bVar2 = true;
    }
    if (bVar2) {
      local_14c[0] = local_17c[0];
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      local_13c[0] = (AITemplate *)&DAT_0871273c;
      local_19c = *(undefined4 *)(iVar3 + 4);
      std::string::string(local_198,(string *)local_13c);
      local_3c[0] = local_14c[0];
      std::
      _Rb_tree<dice::bf::ai::AITemplate*,std::pair<dice::bf::ai::AITemplate*const,std::string>,std::_Select1st<std::pair<dice::bf::ai::AITemplate*const,std::string>>,std::less<dice::bf::ai::AITemplate*>,std::allocator<std::pair<dice::bf::ai::AITemplate*const,std::string>>>
      ::insert_unique(local_15c,param_2 + 0x18,local_3c,&local_19c);
      local_17c[0] = local_15c[0];
      std::string::~string(local_198);
      std::string::~string((string *)local_13c);
    }
    std::string::assign((string *)(local_17c[0] + 0x14));
  }
  std::operator+((char *)local_17c,(string *)"AITemplate \'");
  std::string::string(param_1,(string *)local_17c);
  strlen("\' successfully created");
  std::string::append((char *)param_1,0x86a86b4);
  LOCK();
  pAVar1 = local_17c[0] + -4;
  iVar3 = *(int *)pAVar1;
  *(int *)pAVar1 = *(int *)pAVar1 + -1;
  UNLOCK();
joined_r0x08491031:
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -0xc));
  }
  return param_1;
}

