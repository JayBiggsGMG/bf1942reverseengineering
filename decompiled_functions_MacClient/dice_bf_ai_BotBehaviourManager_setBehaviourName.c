/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotBehaviourManager::setBehaviourName
 * Entry: 0071a0f8
 * Naming: semantic
 */


/* dice::bf::ai::BotBehaviourManager::setBehaviourName(int, std::string) */

void __thiscall
dice::bf::ai::BotBehaviourManager::setBehaviourName
          (BotBehaviourManager *this,longlong param_2,string *param_3)

{
  ulonglong uVar1;
  int iVar2;
  __base_value_compare *p_Var3;
  ulonglong uVar4;
  int iVar5;
  uint local_30;
  uint local_2c;
  string asStack_28 [40];
  
  iVar2 = (**(code **)(*IAISettings::instance + 0xc))();
  iVar5 = (int)param_2;
  if (iVar5 <= iVar2) {
    std::string::string(asStack_28,"");
    uVar4 = (ulonglong)*(uint *)(this + 0x2c);
    uVar1 = param_2 + 1;
    if (uVar4 < (uVar1 & 0xffffffff)) {
      local_30 = local_30 & 0xffffff;
      std::__vec_deleter<std::string,std::allocator<std::string>>::append
                (this + 0x28,uVar1 - uVar4,asStack_28,local_30);
    }
    else if ((uVar1 & 0xffffffff) < uVar4) {
      local_2c = local_2c & 0xffffff;
      std::__vec_deleter<std::string,std::allocator<std::string>>::erase_at_end
                (this + 0x28,uVar4 - uVar1,local_2c);
    }
    std::string::~string(asStack_28);
    std::string::assign((string *)(*(int *)(this + 0x28) + iVar5 * 0xc),param_3);
    p_Var3 = std::
             __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
             ::find_or_insert<std::string,unsigned_long>
                       ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                         *)(this + 0x10),param_3);
    *(int *)(p_Var3 + 0xc) = iVar5;
  }
  return;
}


