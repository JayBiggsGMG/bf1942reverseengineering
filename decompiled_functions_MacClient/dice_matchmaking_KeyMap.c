/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::KeyMap::KeyMap
 * Entry: 002676c4
 * Naming: semantic
 */


/* dice::matchmaking::KeyMap::KeyMap() */

void __thiscall dice::matchmaking::KeyMap::KeyMap(KeyMap *this)

{
  char *pcVar1;
  __map_do_transform *p_Var2;
  undefined **ppuVar3;
  string asStack_20 [32];
  
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(KeyMap **)(this + 8) = this + 4;
  for (ppuVar3 = &_g_gamespy_keys; *ppuVar3 != (undefined *)0x0; ppuVar3 = ppuVar3 + 3) {
    pcVar1 = ppuVar3[1];
    std::string::string(asStack_20,ppuVar3[2]);
    p_Var2 = std::
             __tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
             ::find_or_insert<std::string,std::string>
                       ((__tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                         *)this,asStack_20);
    std::string::assign((string *)(p_Var2 + 0xc),pcVar1);
    std::string::~string(asStack_20);
  }
  return;
}


