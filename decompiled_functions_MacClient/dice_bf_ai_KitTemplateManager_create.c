/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::KitTemplateManager::create
 * Entry: 00738d00
 * Naming: semantic
 */


/* dice::bf::ai::KitTemplateManager::create(std::string, dice::bf::KitType) */

void dice::bf::ai::KitTemplateManager::create
               (string *param_1,int param_2,string *param_3,int param_4)

{
  ulonglong uVar1;
  KitTemplate *pKVar2;
  __base_value_compare *p_Var3;
  string *psVar4;
  int local_60;
  undefined4 local_5c;
  string asStack_58 [12];
  string asStack_4c [12];
  string asStack_40 [12];
  string asStack_34 [52];
  
  if (param_4 == 6) {
    std::operator+((char *)asStack_58,(string *)"Error: Template \'");
    std::operator+(param_1,(char *)asStack_58);
    std::string::~string(asStack_58);
  }
  else {
    std::
    __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
    ::find<std::string>((string *)&local_60);
    if (local_60 == param_2 + 8) {
      pKVar2 = operator_new(0x10);
      if (pKVar2 == (KitTemplate *)0x0) {
        *(int *)(param_2 + 0x10) = param_2 + 8;
        std::operator+((char *)asStack_40,(string *)"Error: Template \'");
        std::operator+(param_1,(char *)asStack_40);
        std::string::~string(asStack_40);
      }
      else {
        KitTemplate::KitTemplate(pKVar2,param_4);
        p_Var3 = std::
                 __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                 ::find_or_insert<std::string,unsigned_long>
                           ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                             *)(param_2 + 4),param_3);
        *(KitTemplate **)(p_Var3 + 0xc) = pKVar2;
        *(KitTemplate **)(*(int *)(param_2 + 0x20) + param_4 * 4) = pKVar2;
        std::
        __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
        ::find<std::string>((string *)&local_5c);
        *(undefined4 *)(param_2 + 0x10) = local_5c;
        psVar4 = (string *)(**(code **)(*ref2::io::mainConsole + 0x80))();
        if (((ulonglong)(byte)*psVar4 << 0x20) >> 0x27 == 0) {
          uVar1 = (ulonglong)(byte)*psVar4 & 0x7f;
        }
        else {
          uVar1 = (ulonglong)*(uint *)(psVar4 + 4);
        }
        if (uVar1 != 0) {
          p_Var3 = std::
                   __tree_deleter<std::pair<void_const*const,std::string>,std::__base_value_compare<void_const*,std::string,std::less<void_const*>>,std::allocator<std::__base_value_compare>>
                   ::find_or_insert<void_const*,std::string>
                             ((__tree_deleter<std::pair<void_const*const,std::string>,std::__base_value_compare<void_const*,std::string,std::less<void_const*>>,std::allocator<std::__base_value_compare>>
                               *)(param_2 + 0x14),(void **)(*(int *)(param_2 + 0x10) + 0x18));
          std::string::assign((string *)(p_Var3 + 4),psVar4);
        }
        std::operator+((char *)asStack_34,(string *)"KitTemplate \'");
        std::operator+(param_1,(char *)asStack_34);
        std::string::~string(asStack_34);
      }
    }
    else {
      *(int *)(param_2 + 0x10) = param_2 + 8;
      std::operator+((char *)asStack_4c,(string *)"Error: Template \'");
      std::operator+(param_1,(char *)asStack_4c);
      std::string::~string(asStack_4c);
    }
  }
  return;
}


