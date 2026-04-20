/*
 * Program: Battlefield 1942
 * Function: dice::bf::ScriptUtil::translate
 * Entry: 003d2e40
 * Naming: semantic
 */


/* dice::bf::ScriptUtil::translate(std::string, unsigned int&, std::map<std::string, unsigned int,
   std::less<std::string >, std::allocator<std::pair<std::string const, unsigned int> > >*) */

bool dice::bf::ScriptUtil::translate(undefined8 param_1,undefined4 *param_2,int param_3)

{
  bool bVar1;
  int local_20 [8];
  
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::find<std::string>((string *)local_20);
  bVar1 = local_20[0] != param_3 + 4;
  if (bVar1) {
    *param_2 = *(undefined4 *)(local_20[0] + 0x18);
  }
  return bVar1;
}


