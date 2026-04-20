/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::playSoundOutsideWorld
 * Entry: 0042ef54
 * Naming: semantic
 */


/* dice::bf::BfMenu::playSoundOutsideWorld() */

void __thiscall dice::bf::BfMenu::playSoundOutsideWorld(BfMenu *this)

{
  int *piVar1;
  
  if (((*(int *)(this + 0x4e0) != 0) && (this[0x13d] != (BfMenu)0x0)) &&
     (piVar1 = (int *)(**(code **)(**(int **)(this + 0x4e0) + 0x10))(*(int **)(this + 0x4e0),0),
     piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0xc))(piVar1,4);
  }
  return;
}


