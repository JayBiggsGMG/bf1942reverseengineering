/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Server::addService
 * Entry: 002bc418
 * Naming: semantic
 */


/* dice::ref2::io::Server::addService(dice::ref2::io::ServerService*) */

ulonglong __thiscall dice::ref2::io::Server::addService(Server *this,ServerService *param_1)

{
  __base_value_compare *p_Var1;
  int local_20 [8];
  
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::find<std::string>((string *)local_20);
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 0x18),(string *)(param_1 + 8));
  *(ServerService **)(p_Var1 + 0xc) = param_1;
  return (ulonglong)(LZCOUNT(this + (0x1c - local_20[0])) << 0x20) >> 0x25;
}


