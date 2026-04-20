/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::JoinMatchmaking::~JoinMatchmaking
 * Entry: 00266b28
 * Naming: semantic
 */


/* dice::matchmaking::JoinMatchmaking::~JoinMatchmaking() */

void __thiscall dice::matchmaking::JoinMatchmaking::~JoinMatchmaking(JoinMatchmaking *this)

{
  string asStack_20 [32];
  
  *(undefined ***)this = &PTR__JoinMatchmaking_00919518;
  std::string::string(asStack_20,"");
  clearServers(this,asStack_20);
  std::string::~string(asStack_20);
  std::
  __tree_deleter<std::pair<std::pair<std::string,int>const,unsigned_long>,std::__base_value_compare<std::pair<std::string,int>const,unsigned_long,std::less<std::pair<std::string,int>const>>,std::allocator<std::__base_value_compare>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::pair<std::string,int>const,unsigned_long>,std::__base_value_compare<std::pair<std::string,int>const,unsigned_long,std::less<std::pair<std::string,int>const>>,std::allocator<std::__base_value_compare>>
                     *)(this + 0x2c));
  Matchmaking::~Matchmaking((Matchmaking *)this);
  operator_delete(this);
  return;
}


