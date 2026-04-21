/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotBehaviourManager::createUCLinear
 * Entry: 0071a53c
 * Naming: semantic
 */


/* dice::bf::ai::BotBehaviourManager::createUCLinear(std::string&, float, float) */

void dice::bf::ai::BotBehaviourManager::createUCLinear(string *param_1,float param_2,float param_3)

{
  UCLinear *this;
  __base_value_compare *p_Var1;
  int in_r4;
  string *in_r5;
  double dVar2;
  double dVar3;
  
  dVar3 = (double)param_3;
  dVar2 = (double)param_2;
  this = operator_new(0xc);
  if (this != (UCLinear *)0x0) {
    UCLinear::UCLinear(this,(float)dVar2,(float)dVar3);
  }
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(in_r4 + 0x1c),in_r5);
  *(UCLinear **)(p_Var1 + 0xc) = this;
  std::string::string(param_1,"UCLinear created");
  return;
}


