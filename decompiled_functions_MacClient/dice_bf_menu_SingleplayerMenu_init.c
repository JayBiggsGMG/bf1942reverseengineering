/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SingleplayerMenu::init
 * Entry: 004c68e8
 * Naming: semantic
 */


/* dice::bf::menu::SingleplayerMenu::init(dice::ref2::menu::Ref2System*) */

void __thiscall dice::bf::menu::SingleplayerMenu::init(SingleplayerMenu *this,Ref2System *param_1)

{
  Ref2System *pRStack0000001c;
  
  *(Ref2System **)(this + 4) = param_1;
  pRStack0000001c = param_1;
  (**(code **)(**(int **)(this + 8) + 8))();
  (**(code **)(**(int **)(this + 0xc) + 8))(*(int **)(this + 0xc),*(undefined4 *)(this + 4));
  return;
}


