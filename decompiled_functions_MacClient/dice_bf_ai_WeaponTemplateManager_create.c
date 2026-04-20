/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WeaponTemplateManager::create
 * Entry: 00739930
 * Naming: semantic
 */


/* dice::bf::ai::WeaponTemplateManager::create(std::string) */

void dice::bf::ai::WeaponTemplateManager::create(string *param_1,int param_2,string *param_3)

{
  ulonglong uVar1;
  string *psVar2;
  WeaponTemplate *this;
  __base_value_compare *p_Var3;
  int local_40;
  string asStack_3c [12];
  string asStack_30 [48];
  
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::find<std::string>((string *)&local_40);
  if (local_40 == param_2 + 8) {
    psVar2 = operator_new(0x10);
    if (psVar2 != (string *)0x0) {
      *(undefined4 *)psVar2 = 0;
      *(undefined4 *)(psVar2 + 4) = 0;
      *(undefined4 *)(psVar2 + 8) = 0;
    }
    *(string **)(param_2 + 0x10) = psVar2;
    std::string::assign(psVar2,param_3);
    this = operator_new(0x48);
    if (this != (WeaponTemplate *)0x0) {
      WeaponTemplate::WeaponTemplate(this,*(int *)(param_2 + 0x14));
    }
    *(WeaponTemplate **)(*(int *)(param_2 + 0x10) + 0xc) = this;
    p_Var3 = std::
             __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
             ::find_or_insert<std::string,unsigned_long>
                       ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                         *)(param_2 + 4),param_3);
    *(undefined4 *)(p_Var3 + 0xc) = *(undefined4 *)(param_2 + 0x10);
    psVar2 = (string *)(**(code **)(*ref2::io::mainConsole + 0x80))();
    if (((ulonglong)(byte)*psVar2 << 0x20) >> 0x27 == 0) {
      uVar1 = (ulonglong)(byte)*psVar2 & 0x7f;
    }
    else {
      uVar1 = (ulonglong)*(uint *)(psVar2 + 4);
    }
    if (uVar1 != 0) {
      p_Var3 = std::
               __tree_deleter<std::pair<void_const*const,std::string>,std::__base_value_compare<void_const*,std::string,std::less<void_const*>>,std::allocator<std::__base_value_compare>>
               ::find_or_insert<void_const*,std::string>
                         ((__tree_deleter<std::pair<void_const*const,std::string>,std::__base_value_compare<void_const*,std::string,std::less<void_const*>>,std::allocator<std::__base_value_compare>>
                           *)(param_2 + 0x18),(void **)(*(int *)(param_2 + 0x10) + 0xc));
      std::string::assign((string *)(p_Var3 + 4),psVar2);
    }
    std::operator+((char *)asStack_30,(string *)"WeaponTemplate \'");
    std::operator+(param_1,(char *)asStack_30);
    std::string::~string(asStack_30);
  }
  else {
    *(undefined4 *)(param_2 + 0x10) = 0;
    std::operator+((char *)asStack_3c,(string *)"Error: Template \'");
    std::operator+(param_1,(char *)asStack_3c);
    std::string::~string(asStack_3c);
  }
  return;
}


