/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::Matchmaking::Matchmaking
 * Entry: 002678c4
 * Naming: semantic
 */


/* dice::matchmaking::Matchmaking::Matchmaking(__bool8, std::string const&, std::string const&) */

void __thiscall
dice::matchmaking::Matchmaking::Matchmaking
          (Matchmaking *this,Matchmaking param_2,string *param_3,string *param_4)

{
  *(undefined ***)this = &PTR__Matchmaking_00919838;
  this[4] = param_2;
  std::string::string((string *)(this + 8),param_3);
  std::string::string((string *)(this + 0x14),param_4);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
            ((__list_deleter<void_const*,std::allocator<void_const*>> *)(this + 0x20));
  return;
}


