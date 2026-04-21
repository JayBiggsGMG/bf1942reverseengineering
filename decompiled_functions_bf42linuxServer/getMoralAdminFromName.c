// Original: getMoralAdminFromName
// Cleaned: getMoralAdminFromName
// Address: 0x08476180


/* dice::bf::ai::AIConsole::getMoralAdminFromName(std::string) */

BotMoralAdmin * __thiscall
dice::bf::ai::AIConsole::getMoralAdminFromName(AIConsole *this,string *param_2)

{
  bool bVar1;
  int iVar2;
  float *pfVar3;
  float **ppfVar4;
  float *pfVar5;
  int iVar6;
  bool *pbVar7;
  BotMoral **ppBVar8;
  BotMoral *this_00;
  undefined4 uVar9;
  BotMoralAdmin *this_01;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int *piVar10;
  undefined1 *puVar11;
  allocator *paVar12;
  float *pfVar13;
  int local_17c;
  BotMoralAdmin *local_178;
  Debug local_16c [16];
  ostream local_15c [224];
  int local_7c [4];
  string local_6c [4];
  undefined4 local_68;
  int local_5c;
  BotMoralAdmin *local_58;
  int local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  bVar1 = false;
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BotMoralAdmin*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BotMoralAdmin*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BotMoralAdmin*>>>
  ::lower_bound((string *)local_2c);
  local_3c[0] = *(int *)(this + 4);
  if ((local_2c[0] == local_3c[0]) || (iVar2 = std::string::compare(param_2), iVar2 < 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    local_5c = local_2c[0];
    std::string::string(local_6c,param_2);
    local_7c[0] = local_5c;
    local_68 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BotMoralAdmin*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BotMoralAdmin*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BotMoralAdmin*>>>
    ::insert_unique(local_4c,this + 4,local_7c,local_6c);
    local_2c[0] = local_4c[0];
    std::string::~string(local_6c);
  }
  this_01 = *(BotMoralAdmin **)(local_2c[0] + 0x14);
  if (this_01 == (BotMoralAdmin *)0x0) {
    piVar10 = (int *)0x8674cce;
    iVar2 = std::string::compare((char *)param_2);
    if (iVar2 == 0) {
      pfVar3 = operator_new__(4);
      if (pfVar3 == (float *)0x0) {
        pfVar5 = pfVar3;
        std::string::string((string *)local_7c,"",(allocator *)&local_5c);
        paVar12 = (allocator *)local_3c;
        puVar11 = &DAT_08663f96;
        std::string::string((string *)local_4c,"",paVar12);
        ref2::Debug::Debug(local_16c,4,local_4c,0,local_7c,puVar11,paVar12,pfVar5);
        std::operator<<(local_15c,"AI::Allocation failed");
        ref2::Debug::~Debug(local_16c);
        piVar10 = local_2c;
        std::string::_Rep::_M_dispose((allocator *)(local_4c[0] + -0xc));
        std::string::~string((string *)local_7c);
      }
      *pfVar3 = 1.0;
      ppfVar4 = operator_new__(4);
      if (ppfVar4 == (float **)0x0) {
        uVar9 = extraout_ECX;
        std::string::string((string *)local_7c,"",(allocator *)&local_5c);
        paVar12 = (allocator *)local_3c;
        puVar11 = &DAT_08663f96;
        std::string::string((string *)local_4c,"",paVar12);
        ref2::Debug::Debug(local_16c,4,local_4c,0,local_7c,puVar11,paVar12,uVar9);
        std::operator<<(local_15c,"AI::Allocation failed");
        ref2::Debug::~Debug(local_16c);
        piVar10 = local_2c;
        std::string::_Rep::_M_dispose((allocator *)(local_4c[0] + -0xc));
        std::string::~string((string *)local_7c);
      }
      iVar2 = (**(code **)(*IAISettings::instance + 0xc))(IAISettings::instance,piVar10);
      pfVar5 = operator_new__(iVar2 << 2);
      if (pfVar5 == (float *)0x0) {
        pfVar13 = pfVar5;
        std::string::string((string *)local_7c,"",(allocator *)&local_5c);
        paVar12 = (allocator *)local_3c;
        puVar11 = &DAT_08663f96;
        std::string::string((string *)local_4c,"",paVar12);
        ref2::Debug::Debug(local_16c,4,local_4c,0,local_7c,puVar11,paVar12,pfVar13);
        std::operator<<(local_15c,"AI::Allocation failed");
        ref2::Debug::~Debug(local_16c);
        piVar10 = local_2c;
        std::string::_Rep::_M_dispose((allocator *)(local_4c[0] + -0xc));
        std::string::~string((string *)local_7c);
      }
      *ppfVar4 = pfVar5;
      for (iVar2 = 0;
          iVar6 = (**(code **)(*IAISettings::instance + 0xc))(IAISettings::instance,piVar10),
          iVar2 < iVar6; iVar2 = iVar2 + 1) {
        (*ppfVar4)[iVar2] = 1.0;
      }
      pbVar7 = operator_new__(1);
      if (pbVar7 == (bool *)0x0) {
        uVar9 = extraout_ECX_00;
        std::string::string((string *)local_7c,"",(allocator *)&local_5c);
        paVar12 = (allocator *)local_3c;
        puVar11 = &DAT_08663f96;
        std::string::string((string *)local_4c,"",paVar12);
        ref2::Debug::Debug(local_16c,4,local_4c,0,local_7c,puVar11,paVar12,uVar9);
        std::operator<<(local_15c,"AI::Allocation failed");
        ref2::Debug::~Debug(local_16c);
        std::string::_Rep::_M_dispose((allocator *)(local_4c[0] + -0xc));
        std::string::~string((string *)local_7c);
      }
      *pbVar7 = true;
      ppBVar8 = operator_new__(4);
      if (ppBVar8 == (BotMoral **)0x0) {
        std::string::string((string *)local_7c,"",(allocator *)&local_5c);
        paVar12 = (allocator *)local_3c;
        puVar11 = &DAT_08663f96;
        std::string::string((string *)local_4c,"",paVar12);
        ref2::Debug::Debug(local_16c,4,local_4c,0,local_7c,puVar11,paVar12,pfVar5);
        std::operator<<(local_15c,"AI::Allocation failed");
        ref2::Debug::~Debug(local_16c);
        std::string::_Rep::_M_dispose((allocator *)(local_4c[0] + -0xc));
        std::string::~string((string *)local_7c);
      }
      this_00 = operator_new(0x10);
      uVar9 = BotMoral::BotMoral(this_00,1,pfVar3,ppfVar4,pbVar7);
      if (this_00 == (BotMoral *)0x0) {
        std::string::string((string *)local_7c,"",(allocator *)&local_5c);
        paVar12 = (allocator *)local_3c;
        puVar11 = &DAT_08663f96;
        std::string::string((string *)local_4c,"",paVar12);
        ref2::Debug::Debug(local_16c,4,local_4c,0,local_7c,puVar11,paVar12,uVar9);
        std::operator<<(local_15c,"AI::Allocation failed");
        ref2::Debug::~Debug(local_16c);
        std::string::_Rep::_M_dispose((allocator *)(local_4c[0] + -0xc));
        std::string::~string((string *)local_7c);
      }
      *ppBVar8 = this_00;
      pfVar3 = operator_new__(8);
      if (pfVar3 == (float *)0x0) {
        uVar9 = extraout_ECX_01;
        std::string::string((string *)local_7c,"",(allocator *)&local_5c);
        paVar12 = (allocator *)local_3c;
        puVar11 = &DAT_08663f96;
        std::string::string((string *)local_4c,"",paVar12);
        ref2::Debug::Debug(local_16c,4,local_4c,0,local_7c,puVar11,paVar12,uVar9);
        std::operator<<(local_15c,"AI::Allocation failed");
        ref2::Debug::~Debug(local_16c);
        std::string::_Rep::_M_dispose((allocator *)(local_4c[0] + -0xc));
        std::string::~string((string *)local_7c);
      }
      *pfVar3 = 0.0;
      pfVar3[1] = 1.0;
      this_01 = operator_new(0xc);
      BotMoralAdmin::BotMoralAdmin(this_01,1,ppBVar8,pfVar3);
      if (this_01 == (BotMoralAdmin *)0x0) {
        uVar9 = extraout_ECX_02;
        std::string::string((string *)local_7c,"",(allocator *)&local_5c);
        paVar12 = (allocator *)local_3c;
        puVar11 = &DAT_08663f96;
        std::string::string((string *)local_4c,"",paVar12);
        ref2::Debug::Debug(local_16c,4,local_4c,0,local_7c,puVar11,paVar12,uVar9);
        std::operator<<(local_15c,"AI::Allocation failed");
        ref2::Debug::~Debug(local_16c);
        std::string::_Rep::_M_dispose((allocator *)(local_4c[0] + -0xc));
        std::string::~string((string *)local_7c);
      }
      std::string::string((string *)local_4c,param_2);
      std::string::string((string *)&local_5c,(string *)local_4c);
      local_58 = this_01;
      std::string::string((string *)&local_17c,(string *)&local_5c);
      local_178 = local_58;
      std::
      _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BotMoralAdmin*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BotMoralAdmin*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BotMoralAdmin*>>>
      ::insert_unique((pair *)local_7c);
      LOCK();
      piVar10 = (int *)(local_17c + -4);
      iVar2 = *piVar10;
      *piVar10 = *piVar10 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_17c + -0xc));
      }
      LOCK();
      piVar10 = (int *)(local_5c + -4);
      iVar2 = *piVar10;
      *piVar10 = *piVar10 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_5c + -0xc));
      }
      LOCK();
      piVar10 = (int *)(local_4c[0] + -4);
      iVar2 = *piVar10;
      *piVar10 = *piVar10 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
      }
    }
  }
  return this_01;
}

