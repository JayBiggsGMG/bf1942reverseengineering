/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplatePlugInManager::create
 * Entry: 0071f280
 * Naming: semantic
 */


/* dice::bf::ai::AITemplatePlugInManager::create(std::string, std::string) */

void dice::bf::ai::AITemplatePlugInManager::create
               (string *param_1,int param_2,string *param_3,undefined8 param_4)

{
  ulonglong uVar1;
  ostream *poVar2;
  string *psVar3;
  int iVar4;
  AITemplateCover *this;
  AITemplateMobile *this_00;
  AITemplatePhysical *this_01;
  AITemplateArmament *this_02;
  AITemplateUnit *this_03;
  AITemplateControlInfo *this_04;
  AITemplateControlInfo3d *this_05;
  __base_value_compare *p_Var5;
  int local_6b0 [2];
  __base_value_compare a_Stack_6a8 [8];
  string asStack_6a0 [12];
  string asStack_694 [12];
  string asStack_688 [12];
  string asStack_67c [12];
  string asStack_670 [12];
  undefined4 local_664;
  string asStack_660 [12];
  undefined4 local_654;
  string asStack_650 [12];
  string asStack_644 [12];
  string asStack_638 [12];
  string asStack_62c [12];
  string asStack_620 [12];
  string asStack_614 [12];
  string asStack_608 [12];
  string asStack_5fc [12];
  string asStack_5f0 [12];
  string asStack_5e4 [12];
  string asStack_5d8 [12];
  string asStack_5cc [12];
  string asStack_5c0 [12];
  string asStack_5b4 [12];
  string asStack_5a8 [12];
  string asStack_59c [12];
  string asStack_590 [16];
  Debug aDStack_580 [32];
  ostream aoStack_560 [120];
  Debug aDStack_4e8 [32];
  ostream aoStack_4c8 [120];
  Debug aDStack_450 [32];
  ostream aoStack_430 [120];
  Debug aDStack_3b8 [32];
  ostream aoStack_398 [120];
  Debug aDStack_320 [32];
  ostream aoStack_300 [120];
  Debug aDStack_288 [32];
  ostream aoStack_268 [120];
  Debug aDStack_1f0 [32];
  ostream aoStack_1d0 [120];
  Debug aDStack_158 [32];
  ostream aoStack_138 [120];
  Debug aDStack_c0 [32];
  ostream aoStack_a0 [160];
  
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::find<std::string>((string *)local_6b0);
  if (local_6b0[0] == param_2 + 8) {
    psVar3 = operator_new(0x10);
    if (psVar3 == (string *)0x0) {
      std::string::string(asStack_644,"");
      std::string::string(asStack_638,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_4e8,4,asStack_644,0,asStack_638);
      std::operator<<(aoStack_4c8,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_4e8);
      std::string::~string(asStack_638);
      std::string::~string(asStack_644);
    }
    else {
      *(undefined4 *)psVar3 = 0;
      *(undefined4 *)(psVar3 + 4) = 0;
      *(undefined4 *)(psVar3 + 8) = 0;
    }
    *(string **)(param_2 + 0x10) = psVar3;
    std::string::assign(psVar3,(string *)param_4);
    iVar4 = std::string::compare(param_3,"Cover");
    if (iVar4 == 0) {
      this = operator_new(0x24);
      if (this == (AITemplateCover *)0x0) {
        std::string::string(asStack_62c,"");
        std::string::string(asStack_620,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_450,4,asStack_62c,0,asStack_620);
        std::operator<<(aoStack_430,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_450);
        std::string::~string(asStack_620);
        std::string::~string(asStack_62c);
      }
      else {
        AITemplateCover::AITemplateCover(this);
      }
      *(AITemplateCover **)(*(int *)(param_2 + 0x10) + 0xc) = this;
    }
    else {
      iVar4 = std::string::compare(param_3,"Mobile");
      if (iVar4 == 0) {
        this_00 = operator_new(0x34);
        if (this_00 == (AITemplateMobile *)0x0) {
          std::string::string(asStack_614,"");
          std::string::string(asStack_608,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_3b8,4,asStack_614,0,asStack_608);
          std::operator<<(aoStack_398,"AI::Allocation failed");
          ref2::Debug::~Debug(aDStack_3b8);
          std::string::~string(asStack_608);
          std::string::~string(asStack_614);
        }
        else {
          AITemplateMobile::AITemplateMobile(this_00);
        }
        *(AITemplateMobile **)(*(int *)(param_2 + 0x10) + 0xc) = this_00;
      }
      else {
        iVar4 = std::string::compare(param_3,"Physical");
        if (iVar4 == 0) {
          this_01 = operator_new(0x20);
          if (this_01 == (AITemplatePhysical *)0x0) {
            std::string::string(asStack_5fc,"");
            std::string::string(asStack_5f0,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_320,4,asStack_5fc,0,asStack_5f0);
            std::operator<<(aoStack_300,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_320);
            std::string::~string(asStack_5f0);
            std::string::~string(asStack_5fc);
          }
          else {
            AITemplatePhysical::AITemplatePhysical(this_01);
          }
          *(AITemplatePhysical **)(*(int *)(param_2 + 0x10) + 0xc) = this_01;
        }
        else {
          iVar4 = std::string::compare(param_3,"Armament");
          if (iVar4 == 0) {
            this_02 = operator_new(8);
            if (this_02 == (AITemplateArmament *)0x0) {
              std::string::string(asStack_5e4,"");
              std::string::string(asStack_5d8,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_288,4,asStack_5e4,0,asStack_5d8);
              std::operator<<(aoStack_268,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_288);
              std::string::~string(asStack_5d8);
              std::string::~string(asStack_5e4);
            }
            else {
              AITemplateArmament::AITemplateArmament(this_02);
            }
            *(AITemplateArmament **)(*(int *)(param_2 + 0x10) + 0xc) = this_02;
          }
          else {
            iVar4 = std::string::compare(param_3,"Unit");
            if (iVar4 == 0) {
              this_03 = operator_new(0x1c);
              if (this_03 == (AITemplateUnit *)0x0) {
                std::string::string(asStack_5cc,"");
                std::string::string(asStack_5c0,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (aDStack_1f0,4,asStack_5cc,0,asStack_5c0);
                std::operator<<(aoStack_1d0,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_1f0);
                std::string::~string(asStack_5c0);
                std::string::~string(asStack_5cc);
              }
              else {
                AITemplateUnit::AITemplateUnit(this_03);
              }
              *(AITemplateUnit **)(*(int *)(param_2 + 0x10) + 0xc) = this_03;
            }
            else {
              iVar4 = std::string::compare(param_3,"ControlInfo");
              if (iVar4 == 0) {
                this_04 = operator_new(0x104);
                if (this_04 == (AITemplateControlInfo *)0x0) {
                  std::string::string(asStack_5b4,"");
                  std::string::string(asStack_5a8,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (aDStack_158,4,asStack_5b4,0,asStack_5a8);
                  std::operator<<(aoStack_138,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_158);
                  std::string::~string(asStack_5a8);
                  std::string::~string(asStack_5b4);
                }
                else {
                  AITemplateControlInfo::AITemplateControlInfo(this_04);
                }
                *(AITemplateControlInfo **)(*(int *)(param_2 + 0x10) + 0xc) = this_04;
              }
              else {
                iVar4 = std::string::compare(param_3,"ControlInfo3d");
                if (iVar4 != 0) {
                  psVar3 = *(string **)(param_2 + 0x10);
                  if (psVar3 != (string *)0x0) {
                    std::string::~string(psVar3);
                    operator_delete(psVar3);
                  }
                  *(undefined4 *)(param_2 + 0x10) = 0;
                  std::operator+((char *)asStack_67c,(string *)"TemplatePlugIn type \'");
                  std::operator+(param_1,(char *)asStack_67c);
                  std::string::~string(asStack_67c);
                  return;
                }
                this_05 = operator_new(0x11c);
                if (this_05 == (AITemplateControlInfo3d *)0x0) {
                  std::string::string(asStack_59c,"");
                  std::string::string(asStack_590,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (aDStack_c0,4,asStack_59c,0,asStack_590);
                  std::operator<<(aoStack_a0,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_c0);
                  std::string::~string(asStack_590);
                  std::string::~string(asStack_59c);
                }
                else {
                  AITemplateControlInfo3d::AITemplateControlInfo3d(this_05);
                }
                *(AITemplateControlInfo3d **)(*(int *)(param_2 + 0x10) + 0xc) = this_05;
              }
            }
          }
        }
      }
    }
    std::string::string(asStack_670,(string *)param_4);
    local_664 = *(undefined4 *)(param_2 + 0x10);
    std::string::string(asStack_660,asStack_670);
    local_654 = local_664;
    std::
    __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
    ::insert_one(a_Stack_6a8);
    std::string::~string(asStack_660);
    std::string::~string(asStack_670);
    psVar3 = (string *)(**(code **)(*ref2::io::mainConsole + 0x80))();
    if (((ulonglong)(byte)*psVar3 << 0x20) >> 0x27 == 0) {
      uVar1 = (ulonglong)(byte)*psVar3 & 0x7f;
    }
    else {
      uVar1 = (ulonglong)*(uint *)(psVar3 + 4);
    }
    if (uVar1 != 0) {
      p_Var5 = std::
               __tree_deleter<std::pair<void_const*const,std::string>,std::__base_value_compare<void_const*,std::string,std::less<void_const*>>,std::allocator<std::__base_value_compare>>
               ::find_or_insert<void_const*,std::string>
                         ((__tree_deleter<std::pair<void_const*const,std::string>,std::__base_value_compare<void_const*,std::string,std::less<void_const*>>,std::allocator<std::__base_value_compare>>
                           *)(param_2 + 0x14),(void **)(*(int *)(param_2 + 0x10) + 0xc));
      std::string::assign((string *)(p_Var5 + 4),psVar3);
    }
    std::operator+((char *)asStack_650,(string *)"AITemplatePlugIn \'");
    std::operator+(param_1,(char *)asStack_650);
    std::string::~string(asStack_650);
  }
  else {
    std::string::string(asStack_6a0,"");
    std::string::string(asStack_694,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_580,4,asStack_6a0,0,asStack_694);
    poVar2 = std::operator<<(aoStack_560,"TemplatePlugIn \'");
    poVar2 = std::operator<<(poVar2,param_4);
    std::operator<<(poVar2,"\' already exists");
    ref2::Debug::~Debug(aDStack_580);
    std::string::~string(asStack_694);
    std::string::~string(asStack_6a0);
    *(undefined4 *)(param_2 + 0x10) = 0;
    std::operator+((char *)asStack_688,(string *)"Error: TemplatePlugIn \'");
    std::operator+(param_1,(char *)asStack_688);
    std::string::~string(asStack_688);
  }
  return;
}


