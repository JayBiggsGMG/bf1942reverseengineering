/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::setStandardPersonality
 * Entry: 00710818
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::setStandardPersonality(std::string const&, int) */

undefined8 __thiscall
dice::bf::ai::AIConsole::setStandardPersonality(AIConsole *this,string *param_1,int param_2)

{
  __base_value_compare *p_Var2;
  undefined8 uVar1;
  
  p_Var2 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 0x10),param_1);
  if (*(int *)(p_Var2 + 0xc) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*IAISettingsModifier::instance + 0x4c))
                      (IAISettingsModifier::instance,*(int *)(p_Var2 + 0xc),param_2);
  }
  return uVar1;
}


