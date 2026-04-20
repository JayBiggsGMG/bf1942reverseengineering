/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::getMoralAdminFromName
 * Entry: 0070e4a4
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::getMoralAdminFromName(std::string) */

ulonglong __thiscall dice::bf::ai::AIConsole::getMoralAdminFromName(AIConsole *this,string *param_2)

{
  __base_value_compare *p_Var1;
  int iVar2;
  float *pfVar3;
  float **ppfVar4;
  float *pfVar5;
  int iVar6;
  __bool8 *p_Var7;
  BotMoral **ppBVar8;
  BotMoral *this_00;
  BotMoralAdmin *this_01;
  ulonglong uVar9;
  int iVar10;
  double dVar11;
  __base_value_compare a_Stack_600 [8];
  string asStack_5f8 [16];
  string asStack_5e8 [12];
  undefined4 local_5dc;
  string asStack_5d8 [12];
  undefined4 local_5cc;
  string asStack_5c8 [12];
  string asStack_5bc [12];
  string asStack_5b0 [12];
  string asStack_5a4 [12];
  string asStack_598 [12];
  string asStack_58c [12];
  string asStack_580 [12];
  string asStack_574 [12];
  string asStack_568 [12];
  string asStack_55c [12];
  string asStack_550 [12];
  string asStack_544 [12];
  string asStack_538 [12];
  string asStack_52c [12];
  string asStack_520 [12];
  string asStack_514 [12];
  Debug aDStack_508 [32];
  ostream aoStack_4e8 [120];
  Debug aDStack_470 [32];
  ostream aoStack_450 [120];
  Debug aDStack_3d8 [32];
  ostream aoStack_3b8 [120];
  Debug aDStack_340 [32];
  ostream aoStack_320 [120];
  Debug aDStack_2a8 [32];
  ostream aoStack_288 [120];
  Debug aDStack_210 [32];
  ostream aoStack_1f0 [120];
  Debug aDStack_178 [32];
  ostream aoStack_158 [120];
  Debug aDStack_e0 [32];
  ostream aoStack_c0 [192];
  
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 4),param_2);
  uVar9 = (ulonglong)*(uint *)(p_Var1 + 0xc);
  if ((uVar9 == 0) && (iVar2 = std::string::compare(param_2,"default"), iVar2 == 0)) {
    pfVar3 = operator_new__(4);
    if (pfVar3 == (float *)0x0) {
      std::string::string(asStack_5c8,"");
      std::string::string(asStack_5bc,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_508,4,asStack_5c8,0,asStack_5bc);
      std::operator<<(aoStack_4e8,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_508);
      std::string::~string(asStack_5bc);
      std::string::~string(asStack_5c8);
    }
    *pfVar3 = 1.0;
    ppfVar4 = operator_new__(4);
    if (ppfVar4 == (float **)0x0) {
      std::string::string(asStack_5b0,"");
      std::string::string(asStack_5a4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_470,4,asStack_5b0,0,asStack_5a4);
      std::operator<<(aoStack_450,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_470);
      std::string::~string(asStack_5a4);
      std::string::~string(asStack_5b0);
    }
    iVar2 = (**(code **)(*IAISettings::instance + 0xc))();
    pfVar5 = operator_new__(iVar2 << 2);
    if (pfVar5 == (float *)0x0) {
      std::string::string(asStack_598,"");
      std::string::string(asStack_58c,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_3d8,4,asStack_598,0,asStack_58c);
      std::operator<<(aoStack_3b8,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_3d8);
      std::string::~string(asStack_58c);
      std::string::~string(asStack_598);
    }
    *ppfVar4 = pfVar5;
    dVar11 = 1.0;
    iVar10 = 0;
    for (iVar2 = 0; iVar6 = (**(code **)(*IAISettings::instance + 0xc))(), iVar2 < iVar6;
        iVar2 = iVar2 + 1) {
      *(float *)((int)*ppfVar4 + iVar10) = (float)dVar11;
      iVar10 = iVar10 + 4;
    }
    p_Var7 = operator_new__(1);
    if (p_Var7 == (__bool8 *)0x0) {
      std::string::string(asStack_580,"");
      std::string::string(asStack_574,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_340,4,asStack_580,0,asStack_574);
      std::operator<<(aoStack_320,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_340);
      std::string::~string(asStack_574);
      std::string::~string(asStack_580);
    }
    *p_Var7 = 1;
    ppBVar8 = operator_new__(4);
    if (ppBVar8 == (BotMoral **)0x0) {
      std::string::string(asStack_568,"");
      std::string::string(asStack_55c,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_2a8,4,asStack_568,0,asStack_55c);
      std::operator<<(aoStack_288,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_2a8);
      std::string::~string(asStack_55c);
      std::string::~string(asStack_568);
    }
    this_00 = operator_new(0x10);
    if (this_00 == (BotMoral *)0x0) {
      std::string::string(asStack_550,"");
      std::string::string(asStack_544,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_210,4,asStack_550,0,asStack_544);
      std::operator<<(aoStack_1f0,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_210);
      std::string::~string(asStack_544);
      std::string::~string(asStack_550);
    }
    else {
      BotMoral::BotMoral(this_00,1,pfVar3,ppfVar4,p_Var7);
    }
    *ppBVar8 = this_00;
    pfVar3 = operator_new__(8);
    if (pfVar3 == (float *)0x0) {
      std::string::string(asStack_538,"");
      std::string::string(asStack_52c,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_178,4,asStack_538,0,asStack_52c);
      std::operator<<(aoStack_158,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_178);
      std::string::~string(asStack_52c);
      std::string::~string(asStack_538);
    }
    *pfVar3 = 0.0;
    pfVar3[1] = 1.0;
    this_01 = operator_new(0xc);
    uVar9 = (ulonglong)(int)this_01;
    if (uVar9 != 0) {
      BotMoralAdmin::BotMoralAdmin(this_01,1,ppBVar8,pfVar3);
    }
    if (this_01 == (BotMoralAdmin *)0x0) {
      std::string::string(asStack_520,"");
      std::string::string(asStack_514,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_e0,4,asStack_520,0,asStack_514);
      std::operator<<(aoStack_c0,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_e0);
      std::string::~string(asStack_514);
      std::string::~string(asStack_520);
    }
    std::string::string(asStack_5f8,param_2);
    std::make_pair<std::string,dice::bf::ai::BotMoralAdmin*>(asStack_5e8,asStack_5f8,uVar9);
    std::string::string(asStack_5d8,asStack_5e8);
    local_5cc = local_5dc;
    std::
    __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
    ::insert_one(a_Stack_600);
    std::string::~string(asStack_5d8);
    std::string::~string(asStack_5e8);
    std::string::~string(asStack_5f8);
  }
  return uVar9;
}


