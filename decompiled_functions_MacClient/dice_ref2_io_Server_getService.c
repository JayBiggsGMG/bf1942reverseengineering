/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Server::getService
 * Entry: 002bc484
 * Naming: semantic
 */


/* dice::ref2::io::Server::getService(std::string const&) const */

undefined4 dice::ref2::io::Server::getService(string *param_1)

{
  undefined4 uVar1;
  string *local_20 [8];
  
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::find<std::string>((string *)local_20);
  if (local_20[0] == param_1 + 0x1c) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(local_20[0] + 0x18);
  }
  return uVar1;
}


