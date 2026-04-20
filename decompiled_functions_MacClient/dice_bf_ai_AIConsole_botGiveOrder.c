/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::botGiveOrder
 * Entry: 0070e3b8
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::botGiveOrder(int, std::string, std::string) */

void __thiscall
dice::bf::ai::AIConsole::botGiveOrder
          (AIConsole *this,undefined8 param_2,string *param_3,string *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  __base_value_compare *p_Var4;
  int *piVar5;
  string asStack_30 [48];
  
  iVar2 = (**(code **)(*IAISettings::instance + 0xc))();
  if ((iVar2 != -1) && (piVar3 = (int *)getBotFromId((int)this), piVar3 != (int *)0x0)) {
    std::string::string(asStack_30,param_3);
    iVar2 = BotBehaviourManager::getBehaviourId(BotBehaviourManager::m_instance,asStack_30);
    std::string::~string(asStack_30);
    if (iVar2 != -1) {
      p_Var4 = std::
               __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
               ::find_or_insert<std::string,unsigned_long>
                         ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                           *)(this + 0x10),param_4);
      iVar1 = *(int *)(p_Var4 + 0xc);
      if (iVar1 != 0) {
        piVar5 = operator_new(8);
        if (piVar5 != (int *)0x0) {
          *piVar5 = iVar1;
          *(char *)(piVar5 + 1) = (char)iVar2;
        }
        (**(code **)(*piVar3 + 0x48))(piVar3);
      }
    }
  }
  return;
}


