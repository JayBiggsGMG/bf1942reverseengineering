/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::getBAPEntryFromName
 * Entry: 0070e9a4
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::getBAPEntryFromName(std::string) */

undefined4 __thiscall dice::bf::ai::AIConsole::getBAPEntryFromName(AIConsole *this,string *param_2)

{
  __base_value_compare *p_Var1;
  
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 0x20),param_2);
  return *(undefined4 *)(p_Var1 + 0xc);
}


