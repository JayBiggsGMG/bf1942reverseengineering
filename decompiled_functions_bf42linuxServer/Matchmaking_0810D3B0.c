// Original: Matchmaking
// Cleaned: Matchmaking
// Address: 0x0810D3B0


/* dice::matchmaking::Matchmaking::Matchmaking(bool, std::string const&, std::string const&) */

void __thiscall
dice::matchmaking::Matchmaking::Matchmaking
          (Matchmaking *this,bool param_1,string *param_2,string *param_3)

{
  undefined4 uVar1;
  
  this[4] = (Matchmaking)param_1;
  *(undefined ***)this = &PTR__Matchmaking_086c61d8;
  std::string::string((string *)(this + 8),param_2);
  std::string::string((string *)(this + 0xc),param_3);
  uVar1 = std::
          __simple_alloc<std::_List_node<dice::matchmaking::ServiceContainer*>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 0x10) = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)(this + 0x10) + 4) = *(int *)(this + 0x10);
  return;
}

