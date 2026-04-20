/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::StrategyManager::addSpecificObjectModifier
 * Entry: 0071decc
 * Naming: semantic
 */


/* dice::bf::ai::StrategyManager::addSpecificObjectModifier(std::string, float) */

undefined8 __thiscall
dice::bf::ai::StrategyManager::addSpecificObjectModifier
          (double param_1,StrategyManager *this,string *param_3)

{
  undefined1 auStack_40 [4];
  StrategyManager *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  std::string::assign((string *)&local_38,param_3);
  local_28 = (float)param_1;
  local_3c = this + 0x24;
  local_2c = *(undefined4 *)(this + 0x10);
  std::
  __list_deleter<dice::bf::ai::StrategyManager::ObjectStrategyModifierTuple,std::allocator<dice::bf::ai::StrategyManager::ObjectStrategyModifierTuple>>
  ::insert(auStack_40,this + 0x20,&local_3c,&local_38);
  std::string::~string((string *)&local_38);
  return 1;
}


