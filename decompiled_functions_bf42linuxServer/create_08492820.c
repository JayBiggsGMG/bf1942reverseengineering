// Original: create
// Cleaned: create
// Address: 0x08492820


/* dice::bf::ai::AITemplatePlugInManager::create(std::string, std::string) */

string * dice::bf::ai::AITemplatePlugInManager::create
                   (string *param_1,int param_2,char *param_3,string *param_4)

{
  AITemplatePlugIn *pAVar1;
  int *piVar2;
  bool bVar3;
  AITemplatePlugIn **ppAVar4;
  ostream *poVar5;
  string *psVar6;
  int iVar7;
  AITemplateCover *this;
  int *piVar8;
  int iVar9;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar10;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined1 *puVar11;
  allocator *paVar12;
  string *psVar13;
  undefined4 *puVar14;
  undefined4 local_19c;
  string local_198 [12];
  int local_18c;
  undefined4 local_188;
  AITemplatePlugIn *local_17c [4];
  AITemplatePlugIn *local_16c;
  undefined4 local_168;
  AITemplatePlugIn *local_15c [4];
  AITemplatePlugIn *local_14c [4];
  undefined1 *local_13c [4];
  Debug local_12c [16];
  ostream local_11c [224];
  AITemplatePlugIn *local_3c [4];
  AITemplatePlugIn *local_2c [7];
  
  ppAVar4 = (AITemplatePlugIn **)(param_2 + 4);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::AITemplatePlugInManager::MgrTemplatePlugIn*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::AITemplatePlugInManager::MgrTemplatePlugIn*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::AITemplatePlugInManager::MgrTemplatePlugIn*>>>
  ::find((string *)local_2c);
  local_3c[0] = *(AITemplatePlugIn **)(param_2 + 4);
  if (local_2c[0] != local_3c[0]) {
    std::string::string((string *)local_13c,"",(allocator *)local_14c);
    std::string::string((string *)local_15c,"",(allocator *)&local_16c);
    ref2::Debug::Debug(local_12c,4,(string *)local_15c,0,(string *)local_13c);
    poVar5 = std::operator<<(local_11c,"TemplatePlugIn \'");
    poVar5 = std::operator<<(poVar5,param_4);
    std::operator<<(poVar5,"\' already exists");
    ref2::Debug::~Debug(local_12c);
    LOCK();
    pAVar1 = local_15c[0] + -4;
    iVar7 = *(int *)pAVar1;
    *(int *)pAVar1 = *(int *)pAVar1 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
    LOCK();
    piVar8 = (int *)(local_13c[0] + -4);
    iVar7 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    *(undefined4 *)(param_2 + 0x10) = 0;
    std::operator+((char *)local_17c,(string *)"Error: TemplatePlugIn \'");
    std::string::string(param_1,(string *)local_17c);
    strlen("\' already exists");
    std::string::append((char *)param_1,0x86a8684);
    LOCK();
    pAVar1 = local_17c[0] + -4;
    iVar7 = *(int *)pAVar1;
    *(int *)pAVar1 = *(int *)pAVar1 + -1;
    UNLOCK();
    goto joined_r0x08492fff;
  }
  psVar6 = operator_new(8);
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)psVar6 = &DAT_0871273c;
  if (psVar6 == (string *)0x0) {
    uVar10 = extraout_ECX;
    std::string::string((string *)local_17c,"",(allocator *)&local_16c);
    paVar12 = (allocator *)local_14c;
    puVar11 = &DAT_08663f96;
    std::string::string((string *)local_15c,"",paVar12);
    ref2::Debug::Debug(local_12c,4,(string *)local_15c,0,local_17c,puVar11,paVar12,uVar10);
    std::operator<<(local_11c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_12c);
    std::string::_Rep::_M_dispose((allocator *)(local_15c[0] + -0xc));
    std::string::~string((string *)local_17c);
  }
  *(string **)(param_2 + 0x10) = psVar6;
  std::string::assign(psVar6);
  iVar7 = std::string::compare(param_3);
  if (iVar7 == 0) {
    iVar7 = *(int *)(param_2 + 0x10);
    this = operator_new(0x24);
    AITemplateCover::AITemplateCover(this);
    uVar10 = extraout_ECX_00;
LAB_08492a1f:
    if (this == (AITemplateCover *)0x0) {
      std::string::string((string *)local_17c,"",(allocator *)&local_16c);
      paVar12 = (allocator *)local_14c;
      puVar11 = &DAT_08663f96;
      std::string::string((string *)local_15c,"",paVar12);
      ref2::Debug::Debug(local_12c,4,(string *)local_15c,0,local_17c,puVar11,paVar12,uVar10);
      std::operator<<(local_11c,"AI::Allocation failed");
      ref2::Debug::~Debug(local_12c);
      std::string::_Rep::_M_dispose((allocator *)(local_15c[0] + -0xc));
LAB_08492d15:
      std::string::~string((string *)local_17c);
    }
  }
  else {
    iVar7 = std::string::compare(param_3);
    if (iVar7 == 0) {
      iVar7 = *(int *)(param_2 + 0x10);
      this = operator_new(0x34);
      AITemplateMobile::AITemplateMobile((AITemplateMobile *)this);
      uVar10 = extraout_ECX_01;
LAB_08492d54:
      if (this == (AITemplateCover *)0x0) {
        std::string::string((string *)local_17c,"",(allocator *)&local_16c);
        paVar12 = (allocator *)local_14c;
        puVar11 = &DAT_08663f96;
        std::string::string((string *)local_15c,"",paVar12);
        ref2::Debug::Debug(local_12c,4,(string *)local_15c,0,local_17c,puVar11,paVar12,uVar10);
        std::operator<<(local_11c,"AI::Allocation failed");
        ref2::Debug::~Debug(local_12c);
        std::string::_Rep::_M_dispose((allocator *)(local_15c[0] + -0xc));
        goto LAB_08492d15;
      }
    }
    else {
      iVar7 = std::string::compare(param_3);
      if (iVar7 != 0) {
        iVar7 = std::string::compare(param_3);
        if (iVar7 == 0) {
          iVar7 = *(int *)(param_2 + 0x10);
          this = operator_new(8);
          AITemplateArmament::AITemplateArmament((AITemplateArmament *)this);
          uVar10 = extraout_ECX_03;
        }
        else {
          iVar7 = std::string::compare(param_3);
          if (iVar7 == 0) {
            iVar7 = *(int *)(param_2 + 0x10);
            this = operator_new(0x1c);
            AITemplateUnit::AITemplateUnit((AITemplateUnit *)this);
            uVar10 = extraout_ECX_04;
            goto LAB_08492d54;
          }
          iVar7 = std::string::compare(param_3);
          if (iVar7 == 0) {
            iVar7 = *(int *)(param_2 + 0x10);
            this = operator_new(0x104);
            AITemplateControlInfo::AITemplateControlInfo((AITemplateControlInfo *)this);
            uVar10 = extraout_ECX_05;
            goto LAB_08492e22;
          }
          iVar7 = std::string::compare(param_3);
          if (iVar7 != 0) {
            piVar8 = *(int **)(param_2 + 0x10);
            if (piVar8 != (int *)0x0) {
              iVar9 = *piVar8;
              LOCK();
              piVar2 = (int *)(iVar9 + -4);
              iVar7 = *piVar2;
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (iVar7 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(iVar9 + -0xc));
              }
              operator_delete(piVar8);
            }
            *(undefined4 *)(param_2 + 0x10) = 0;
            std::operator+((char *)local_17c,(string *)"TemplatePlugIn type \'");
            std::string::string(param_1,(string *)local_17c);
            strlen("\' doesn\'t exist");
            std::string::append((char *)param_1,0x86a8713);
            LOCK();
            pAVar1 = local_17c[0] + -4;
            iVar7 = *(int *)pAVar1;
            *(int *)pAVar1 = *(int *)pAVar1 + -1;
            UNLOCK();
            goto joined_r0x08492fff;
          }
          iVar7 = *(int *)(param_2 + 0x10);
          this = operator_new(0x11c);
          AITemplateControlInfo3d::AITemplateControlInfo3d((AITemplateControlInfo3d *)this);
          uVar10 = extraout_ECX_06;
        }
        goto LAB_08492a1f;
      }
      iVar7 = *(int *)(param_2 + 0x10);
      this = operator_new(0x20);
      AITemplatePhysical::AITemplatePhysical((AITemplatePhysical *)this);
      uVar10 = extraout_ECX_02;
LAB_08492e22:
      if (this == (AITemplateCover *)0x0) {
        std::string::string((string *)local_17c,"",(allocator *)&local_16c);
        paVar12 = (allocator *)local_14c;
        puVar11 = &DAT_08663f96;
        std::string::string((string *)local_15c,"",paVar12);
        ref2::Debug::Debug(local_12c,4,(string *)local_15c,0,local_17c,puVar11,paVar12,uVar10);
        std::operator<<(local_11c,"AI::Allocation failed");
        ref2::Debug::~Debug(local_12c);
        std::string::_Rep::_M_dispose((allocator *)(local_15c[0] + -0xc));
        goto LAB_08492d15;
      }
    }
  }
  *(AITemplateCover **)(iVar7 + 4) = this;
  psVar6 = (string *)&local_18c;
  psVar13 = (string *)this;
  std::string::string((string *)&local_16c,param_4);
  local_168 = *(undefined4 *)(param_2 + 0x10);
  std::string::string(psVar6,(string *)&local_16c);
  local_188 = local_168;
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::AITemplatePlugInManager::MgrTemplatePlugIn*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::AITemplatePlugInManager::MgrTemplatePlugIn*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::AITemplatePlugInManager::MgrTemplatePlugIn*>>>
  ::insert_unique((pair *)local_17c);
  LOCK();
  piVar8 = (int *)(local_18c + -4);
  iVar7 = *piVar8;
  *piVar8 = *piVar8 + -1;
  UNLOCK();
  if (iVar7 < 1) {
    ppAVar4 = &local_16c;
    psVar13 = (string *)this;
    std::string::_Rep::_M_destroy((allocator *)(local_18c + -0xc));
    psVar6 = (string *)this;
  }
  LOCK();
  pAVar1 = local_16c + -4;
  iVar7 = *(int *)pAVar1;
  *(int *)pAVar1 = *(int *)pAVar1 + -1;
  UNLOCK();
  if (iVar7 < 1) {
    ppAVar4 = &local_16c;
    psVar13 = (string *)0xffffffff;
    psVar6 = (string *)0xffffffff;
    std::string::_Rep::_M_destroy((allocator *)(local_16c + -0xc));
  }
  piVar8 = (int *)(**(code **)(*ref2::io::mainConsole + 0x80))
                            (ref2::io::mainConsole,ppAVar4,psVar6,psVar13);
  if (*(int *)(*piVar8 + -0xc) != 0) {
    iVar9 = param_2 + 0x14;
    bVar3 = false;
    iVar7 = *(int *)(param_2 + 0x10);
    puVar14 = (undefined4 *)(iVar7 + 4);
    std::
    _Rb_tree<dice::bf::ai::AITemplatePlugIn*,std::pair<dice::bf::ai::AITemplatePlugIn*const,std::string>,std::_Select1st<std::pair<dice::bf::ai::AITemplatePlugIn*const,std::string>>,std::less<dice::bf::ai::AITemplatePlugIn*>,std::allocator<std::pair<dice::bf::ai::AITemplatePlugIn*const,std::string>>>
    ::lower_bound(local_17c);
    local_16c = *(AITemplatePlugIn **)(param_2 + 0x14);
    if ((local_17c[0] == local_16c) || (*(uint *)(iVar7 + 4) < *(uint *)(local_17c[0] + 0x10))) {
      bVar3 = true;
    }
    if (bVar3) {
      local_14c[0] = local_17c[0];
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      local_13c[0] = &DAT_0871273c;
      local_19c = *puVar14;
      std::string::string(local_198,(string *)local_13c);
      local_3c[0] = local_14c[0];
      std::
      _Rb_tree<dice::bf::ai::AITemplatePlugIn*,std::pair<dice::bf::ai::AITemplatePlugIn*const,std::string>,std::_Select1st<std::pair<dice::bf::ai::AITemplatePlugIn*const,std::string>>,std::less<dice::bf::ai::AITemplatePlugIn*>,std::allocator<std::pair<dice::bf::ai::AITemplatePlugIn*const,std::string>>>
      ::insert_unique(local_15c,iVar9,local_3c,&local_19c,puVar14,iVar9,piVar8);
      local_17c[0] = local_15c[0];
      std::string::~string(local_198);
      std::string::~string((string *)local_13c);
    }
    std::string::assign((string *)(local_17c[0] + 0x14));
  }
  std::operator+((char *)local_17c,(string *)"AITemplatePlugIn \'");
  std::string::string(param_1,(string *)local_17c);
  strlen("\' successfully created");
  std::string::append((char *)param_1,0x86a86b4);
  LOCK();
  pAVar1 = local_17c[0] + -4;
  iVar7 = *(int *)pAVar1;
  *(int *)pAVar1 = *(int *)pAVar1 + -1;
  UNLOCK();
joined_r0x08492fff:
  if (iVar7 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -0xc));
  }
  return param_1;
}

