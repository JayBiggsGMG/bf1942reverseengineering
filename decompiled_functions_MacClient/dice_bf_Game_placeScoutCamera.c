/*
 * Program: Battlefield 1942
 * Function: dice::bf::Game::placeScoutCamera
 * Entry: 00551ee0
 * Naming: semantic
 */


/* dice::bf::Game::placeScoutCamera(dice::ref2::world::IObject*) */

void __thiscall dice::bf::Game::placeScoutCamera(Game *this,IObject *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  IObject *pIStack0000001c;
  undefined1 auStack_20 [4];
  undefined4 local_1c [7];
  
  pIStack0000001c = param_1;
  (**(code **)(*(int *)this + 0x8c))();
  local_1c[0] = *(undefined4 *)(this + 100);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
            (auStack_20,(longlong)(int)this + 0x5c,local_1c,&stack0x0000001c);
  piVar2 = (int *)(**(code **)(*ref2::world::playerManager + 0x20))();
  if (((piVar2 != (int *)0x0) &&
      (iVar1 = *(int *)(pIStack0000001c + 0x110), iVar3 = (**(code **)(*piVar2 + 0x48))(),
      iVar3 == iVar1)) && (*(BfMenu **)(setup + 0xc4) != (BfMenu *)0x0)) {
    BfMenu::localPlayerPlacesScoutCamera(*(BfMenu **)(setup + 0xc4));
  }
  return;
}


