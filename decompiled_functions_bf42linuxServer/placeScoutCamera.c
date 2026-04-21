// Original: placeScoutCamera
// Cleaned: placeScoutCamera
// Address: 0x080657B0


/* dice::bf::Game::placeScoutCamera(dice::ref2::world::IObject*) */

void __thiscall dice::bf::Game::placeScoutCamera(Game *this,IObject *param_1)

{
  int iVar1;
  int *piVar2;
  
  (**(code **)(*(int *)this + 0x8c))(this,param_1);
  iVar1 = **(int **)(this + 0x5c);
  piVar2 = (int *)std::
                  __simple_alloc<std::_List_node<dice::ref2::world::IObject*>,std::__default_alloc_template<true,0>>
                  ::allocate(1);
  if (piVar2 != (int *)0xfffffff8) {
    piVar2[2] = (int)param_1;
  }
  *piVar2 = iVar1;
  piVar2[1] = *(int *)(iVar1 + 4);
  **(undefined4 **)(iVar1 + 4) = piVar2;
  *(int **)(iVar1 + 4) = piVar2;
  return;
}

