/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::playRadio
 * Entry: 0042f144
 * Naming: semantic
 */


/* dice::bf::BfMenu::playRadio(int) */

void __thiscall dice::bf::BfMenu::playRadio(BfMenu *this,int param_1)

{
  int *piVar1;
  int iStack0000001c;
  
  if (((*(int *)(this + 0x4dc) != 0) && (this[0x13d] != (BfMenu)0x0)) &&
     (iStack0000001c = param_1,
     piVar1 = (int *)(**(code **)(**(int **)(this + 0x4dc) + 0x10))(*(int **)(this + 0x4dc),0),
     piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0xc))(piVar1,iStack0000001c);
  }
  return;
}


