/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotBehaviourManager::createUCConstant
 * Entry: 0071a4c0
 * Naming: semantic
 */


/* dice::bf::ai::BotBehaviourManager::createUCConstant(std::string&, float) */

void dice::bf::ai::BotBehaviourManager::createUCConstant(string *param_1,float param_2)

{
  UCConstant *this;
  __base_value_compare *p_Var1;
  int in_r4;
  string *in_r5;
  double dVar2;
  
  dVar2 = (double)param_2;
  this = operator_new(8);
  if (this != (UCConstant *)0x0) {
    UCConstant::UCConstant(this,(float)dVar2);
  }
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(in_r4 + 0x1c),in_r5);
  *(UCConstant **)(p_Var1 + 0xc) = this;
  std::string::string(param_1,"UCConstant created");
  return;
}


