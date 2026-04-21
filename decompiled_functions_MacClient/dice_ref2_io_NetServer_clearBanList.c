/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::clearBanList
 * Entry: 0027a5b8
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::clearBanList() */

void __thiscall dice::ref2::io::NetServer::clearBanList(NetServer *this)

{
  std::
  __tree_deleter<std::pair<std::string_const,dice::ref2::io::BanInfo>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::io::BanInfo>,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  ::clear((__tree_deleter<std::pair<std::string_const,dice::ref2::io::BanInfo>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::io::BanInfo>,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
           *)(this + 0xdc));
  std::
  __tree_deleter<std::pair<std::string_const,dice::ref2::io::BanInfo>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::io::BanInfo>,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  ::clear((__tree_deleter<std::pair<std::string_const,dice::ref2::io::BanInfo>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::io::BanInfo>,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
           *)(this + 0xd0));
  *(NetServer **)(this + 0xec) = this + 0xe0;
  *(NetServer **)(this + 0xe8) = this + 0xd4;
  return;
}


