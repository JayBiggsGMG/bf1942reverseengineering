/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::setBasicBotWeights
 * Entry: 0070c7dc
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::setBasicBotWeights(std::string) */

void __thiscall dice::bf::ai::AIConsole::setBasicBotWeights(AIConsole *this,string *param_2)

{
  __base_value_compare *p_Var1;
  
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 0x10),param_2);
  if (*(int *)(p_Var1 + 0xc) != 0) {
    (**(code **)(*IAISettingsModifier::instance + 0x2c))();
  }
  return;
}


