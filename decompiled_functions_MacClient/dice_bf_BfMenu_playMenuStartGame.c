/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::playMenuStartGame
 * Entry: 0042eab4
 * Naming: semantic
 */


/* dice::bf::BfMenu::playMenuStartGame() */

undefined8 __thiscall dice::bf::BfMenu::playMenuStartGame(BfMenu *this)

{
  int *piVar1;
  
  if ((*(int *)(this + 0x4d8) != 0) && (this[0x55a] == (BfMenu)0x0)) {
    if ((*(int *)(this + 0xf0) == 0) &&
       (piVar1 = (int *)(**(code **)(**(int **)(this + 0x4d8) + 0x10))(*(int **)(this + 0x4d8),0),
       piVar1 != (int *)0x0)) {
      (**(code **)(*piVar1 + 0xc))(piVar1,0xb);
    }
  }
  return 1;
}


