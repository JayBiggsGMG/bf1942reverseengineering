/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::playLoadMenuStartGame
 * Entry: 0042ecc8
 * Naming: semantic
 */


/* dice::bf::BfMenu::playLoadMenuStartGame() */

undefined8 __thiscall dice::bf::BfMenu::playLoadMenuStartGame(BfMenu *this)

{
  int *piVar1;
  
  if (((*(int *)(this + 0x4d8) != 0) && (this[0x55a] == (BfMenu)0x0)) &&
     (piVar1 = (int *)(**(code **)(**(int **)(this + 0x4d8) + 0x10))(*(int **)(this + 0x4d8),0),
     piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0xc))(piVar1,0xb);
  }
  return 1;
}


