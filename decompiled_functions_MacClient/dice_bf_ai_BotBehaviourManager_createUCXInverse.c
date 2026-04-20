/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotBehaviourManager::createUCXInverse
 * Entry: 0071a5c8
 * Naming: semantic
 */


/* dice::bf::ai::BotBehaviourManager::createUCXInverse(std::string&, float, float, float, float) */

void dice::bf::ai::BotBehaviourManager::createUCXInverse
               (string *param_1,float param_2,float param_3,float param_4,float param_5)

{
  string *this;
  UCXInverse *this_00;
  __base_value_compare *p_Var1;
  int in_r4;
  string *in_r5;
  double extraout_f1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  dVar4 = (double)param_5;
  dVar3 = (double)param_4;
  dVar2 = (double)param_3;
  this = (string *)FUN_007a44cc((double)param_2,param_1);
  dVar5 = extraout_f1;
  this_00 = operator_new(0x14);
  if (this_00 != (UCXInverse *)0x0) {
    UCXInverse::UCXInverse(this_00,(float)dVar5,(float)dVar2,(float)dVar3,(float)dVar4);
  }
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(in_r4 + 0x1c),in_r5);
  *(UCXInverse **)(p_Var1 + 0xc) = this_00;
  std::string::string(this,"UCXInverse created");
  FUN_007a4518();
  return;
}


