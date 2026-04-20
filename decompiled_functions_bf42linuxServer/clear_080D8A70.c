// Original: clear
// Cleaned: clear
// Address: 0x080D8A70


/* std::_List_base<dice::bf::CustomGame, std::allocator<dice::bf::CustomGame> >::clear() */

void __thiscall
std::_List_base<dice::bf::CustomGame,std::allocator<dice::bf::CustomGame>>::clear
          (_List_base<dice::bf::CustomGame,std::allocator<dice::bf::CustomGame>> *this)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = *(int **)this;
  piVar3 = (int *)*piVar2;
  if ((int *)*piVar2 != piVar2) {
    do {
      piVar1 = (int *)*piVar3;
      __destroy_aux<std::string*>(piVar3[8],piVar3[9],0);
      __simple_alloc<std::string,std::__default_alloc_template<true,0>>::deallocate
                ((string *)piVar3[8],piVar3[10] - piVar3[8] >> 2);
      string::~string((string *)(piVar3 + 7));
      string::~string((string *)(piVar3 + 6));
      string::~string((string *)(piVar3 + 5));
      string::~string((string *)(piVar3 + 4));
      string::~string((string *)(piVar3 + 3));
      string::~string((string *)(piVar3 + 2));
      __default_alloc_template<true,0>::deallocate(piVar3,0x30);
      piVar2 = *(int **)this;
      piVar3 = piVar1;
    } while (piVar1 != piVar2);
  }
  *piVar2 = (int)piVar2;
  *(int *)(*(int *)this + 4) = *(int *)this;
  return;
}

