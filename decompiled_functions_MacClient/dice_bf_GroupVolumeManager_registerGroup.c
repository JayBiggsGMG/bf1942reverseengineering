/*
 * Program: Battlefield 1942
 * Function: dice::bf::GroupVolumeManager::registerGroup
 * Entry: 003c94c0
 * Naming: semantic
 */


/* dice::bf::GroupVolumeManager::registerGroup(std::string) */

void dice::bf::GroupVolumeManager::registerGroup(string *param_1)

{
  float *pfVar1;
  __base_value_compare *p_Var2;
  undefined4 *local_20 [8];
  
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::find<std::string>((string *)local_20);
  if (local_20[0] == &DAT_00a61bbc) {
    pfVar1 = operator_new(4);
    if (pfVar1 != (float *)0x0) {
      *pfVar1 = 1.0;
    }
    p_Var2 = std::
             __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
             ::find_or_insert<std::string,unsigned_long>
                       ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                         *)&m_groups,param_1);
    *(float **)(p_Var2 + 0xc) = pfVar1;
  }
  return;
}


