/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplateManager::create
 * Entry: 0071fe08
 * Naming: semantic
 */


/* dice::bf::ai::AITemplateManager::create(std::string) */

void dice::bf::ai::AITemplateManager::create(string *param_1,int param_2,undefined8 param_3)

{
  ulonglong uVar1;
  ostream *poVar2;
  string *psVar3;
  AITemplate *this;
  __base_value_compare *p_Var4;
  string *psVar5;
  int local_250;
  string asStack_24c [12];
  string asStack_240 [12];
  string asStack_234 [12];
  string asStack_228 [12];
  string asStack_21c [12];
  string asStack_210 [12];
  string asStack_204 [12];
  string asStack_1f8 [16];
  Debug aDStack_1e8 [32];
  ostream aoStack_1c8 [120];
  Debug aDStack_150 [32];
  ostream aoStack_130 [120];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::find<std::string>((string *)&local_250);
  if (local_250 == param_2 + 8) {
    psVar3 = operator_new(0x10);
    if (psVar3 == (string *)0x0) {
      std::string::string(asStack_21c,"");
      std::string::string(asStack_210,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_150,4,asStack_21c,0,asStack_210);
      std::operator<<(aoStack_130,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_150);
      std::string::~string(asStack_210);
      std::string::~string(asStack_21c);
    }
    else {
      *(undefined4 *)psVar3 = 0;
      *(undefined4 *)(psVar3 + 4) = 0;
      *(undefined4 *)(psVar3 + 8) = 0;
    }
    *(string **)(param_2 + 0x10) = psVar3;
    psVar5 = (string *)param_3;
    std::string::assign(psVar3,psVar5);
    this = operator_new(0x28);
    if (this == (AITemplate *)0x0) {
      std::string::string(asStack_204,"");
      std::string::string(asStack_1f8,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_204,0,asStack_1f8);
      std::operator<<(aoStack_98,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_b8);
      std::string::~string(asStack_1f8);
      std::string::~string(asStack_204);
    }
    else {
      AITemplate::AITemplate(this,psVar5);
    }
    *(AITemplate **)(*(int *)(param_2 + 0x10) + 0xc) = this;
    p_Var4 = std::
             __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
             ::find_or_insert<std::string,unsigned_long>
                       ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                         *)(param_2 + 4),psVar5);
    *(undefined4 *)(p_Var4 + 0xc) = *(undefined4 *)(param_2 + 0x10);
    psVar3 = (string *)(**(code **)(*ref2::io::mainConsole + 0x80))();
    if (((ulonglong)(byte)*psVar3 << 0x20) >> 0x27 == 0) {
      uVar1 = (ulonglong)(byte)*psVar3 & 0x7f;
    }
    else {
      uVar1 = (ulonglong)*(uint *)(psVar3 + 4);
    }
    if (uVar1 != 0) {
      p_Var4 = std::
               __tree_deleter<std::pair<void_const*const,std::string>,std::__base_value_compare<void_const*,std::string,std::less<void_const*>>,std::allocator<std::__base_value_compare>>
               ::find_or_insert<void_const*,std::string>
                         ((__tree_deleter<std::pair<void_const*const,std::string>,std::__base_value_compare<void_const*,std::string,std::less<void_const*>>,std::allocator<std::__base_value_compare>>
                           *)(param_2 + 0x18),(void **)(*(int *)(param_2 + 0x10) + 0xc));
      std::string::assign((string *)(p_Var4 + 4),psVar3);
    }
    std::operator+((char *)asStack_228,(string *)"AITemplate \'");
    std::operator+(param_1,(char *)asStack_228);
    std::string::~string(asStack_228);
  }
  else {
    std::string::string(asStack_24c,"");
    std::string::string(asStack_240,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1e8,4,asStack_24c,0,asStack_240);
    poVar2 = std::operator<<(aoStack_1c8,"Template \'");
    poVar2 = std::operator<<(poVar2,param_3);
    std::operator<<(poVar2,"\' already exists");
    ref2::Debug::~Debug(aDStack_1e8);
    std::string::~string(asStack_240);
    std::string::~string(asStack_24c);
    *(undefined4 *)(param_2 + 0x10) = 0;
    std::operator+((char *)asStack_234,(string *)"Error: Template \'");
    std::operator+(param_1,(char *)asStack_234);
    std::string::~string(asStack_234);
  }
  return;
}


