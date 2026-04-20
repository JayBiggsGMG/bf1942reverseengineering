// Original: addSecondNameOnTeam
// Cleaned: addSecondNameOnTeam
// Address: 0x08066D50


/* dice::bf::Game::addSecondNameOnTeam(unsigned int, std::string) */

void __thiscall dice::bf::Game::addSecondNameOnTeam(Game *this,int param_1,string *param_3)

{
  string *this_00;
  int iVar1;
  
  if (param_1 - 1U < 2) {
    this_00 = *(string **)(this + param_1 * 0xc + 0xa0);
    if (this_00 == *(string **)(this + param_1 * 0xc + 0xa4)) {
      std::vector<std::string,std::allocator<std::string>>::_M_insert_aux
                ((vector<std::string,std::allocator<std::string>> *)(this + param_1 * 0xc + 0x9c),
                 *(undefined4 *)(this + param_1 * 0xc + 0xa0),param_3,this_00);
    }
    else {
      iVar1 = 0;
      if (this_00 != (string *)0x0) {
        std::string::string(this_00,param_3);
        iVar1 = *(int *)(this + param_1 * 0xc + 0xa0);
      }
      *(int *)(this + param_1 * 0xc + 0xa0) = iVar1 + 4;
    }
  }
  return;
}

