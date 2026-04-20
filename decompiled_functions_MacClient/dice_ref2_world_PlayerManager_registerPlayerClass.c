/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerManager::registerPlayerClass
 * Entry: 00032f9c
 * Naming: semantic
 */


/* dice::ref2::world::PlayerManager::registerPlayerClass(unsigned int, std::string const&) */

void __thiscall
dice::ref2::world::PlayerManager::registerPlayerClass
          (PlayerManager *this,uint param_1,string *param_2)

{
  __map_do_transform *p_Var1;
  uint uStack0000001c;
  
  uStack0000001c = param_1;
  p_Var1 = std::
           __tree_deleter<std::pair<unsigned_int_const,std::string>,std::__map_do_transform<unsigned_int,std::string,std::less<unsigned_int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
           ::find_or_insert<unsigned_int,std::string>
                     ((__tree_deleter<std::pair<unsigned_int_const,std::string>,std::__map_do_transform<unsigned_int,std::string,std::less<unsigned_int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                       *)(this + 0x30),&stack0x0000001c);
  std::string::assign((string *)(p_Var1 + 4),param_2);
  return;
}


