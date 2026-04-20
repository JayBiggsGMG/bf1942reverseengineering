/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SingleplayerMenu::~SingleplayerMenu
 * Entry: 004c6840
 * Naming: semantic
 */


/* dice::bf::menu::SingleplayerMenu::~SingleplayerMenu() */

void __thiscall dice::bf::menu::SingleplayerMenu::~SingleplayerMenu(SingleplayerMenu *this)

{
  int *piVar1;
  
  *(undefined ***)this = &PTR__SingleplayerMenu_0092b5e8;
  piVar1 = *(int **)(this + 8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  piVar1 = *(int **)(this + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  IMenuObject::~IMenuObject((IMenuObject *)this);
  operator_delete(this);
  return;
}


