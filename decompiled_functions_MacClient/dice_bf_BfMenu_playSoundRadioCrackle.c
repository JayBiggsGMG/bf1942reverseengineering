/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::playSoundRadioCrackle
 * Entry: 0042f0c4
 * Naming: semantic
 */


/* dice::bf::BfMenu::playSoundRadioCrackle() */

void __thiscall dice::bf::BfMenu::playSoundRadioCrackle(BfMenu *this)

{
  int *piVar1;
  
  if (((*(int *)(this + 0x4e0) != 0) && (this[0x13d] != (BfMenu)0x0)) &&
     (piVar1 = (int *)(**(code **)(**(int **)(this + 0x4e0) + 0x10))(*(int **)(this + 0x4e0),0),
     piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0xc))(piVar1,5);
  }
  return;
}


