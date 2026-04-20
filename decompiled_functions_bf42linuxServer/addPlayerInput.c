// Original: addPlayerInput
// Cleaned: addPlayerInput
// Address: 0x08064970


/* dice::bf::Game::addPlayerInput(int, dice::ref2::io::PlayerInput&) */

void __thiscall dice::bf::Game::addPlayerInput(Game *this,int param_1,PlayerInput *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int local_3c [4];
  int local_2c;
  
  std::
  _Rb_tree<int,std::pair<int_const,std::list<dice::ref2::io::PlayerInput,std::allocator<dice::ref2::io::PlayerInput>>*>,std::_Select1st<std::pair<int_const,std::list<dice::ref2::io::PlayerInput,std::allocator<dice::ref2::io::PlayerInput>>*>>,std::less<int>,std::allocator<std::pair<int_const,std::list<dice::ref2::io::PlayerInput,std::allocator<dice::ref2::io::PlayerInput>>*>>>
  ::find(local_3c);
  local_2c = local_3c[0];
  if (local_3c[0] != *(int *)(this + 0x2c)) {
    iVar1 = **(int **)(local_3c[0] + 0x14);
    piVar2 = (int *)std::__default_alloc_template<true,0>::allocate(0xf4);
    if (piVar2 + 2 != (int *)0x0) {
      piVar4 = piVar2 + 2;
      for (iVar3 = 0x3b; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar4 = *(int *)param_2;
        param_2 = param_2 + 4;
        piVar4 = piVar4 + 1;
      }
    }
    *piVar2 = iVar1;
    piVar2[1] = *(int *)(iVar1 + 4);
    **(undefined4 **)(iVar1 + 4) = piVar2;
    *(int **)(iVar1 + 4) = piVar2;
  }
  return;
}

