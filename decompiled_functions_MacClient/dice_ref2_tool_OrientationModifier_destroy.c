/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::OrientationModifier::destroy
 * Entry: 001dc2fc
 * Naming: semantic
 */


/* dice::ref2::tool::OrientationModifier::destroy() */

void __thiscall dice::ref2::tool::OrientationModifier::destroy(OrientationModifier *this)

{
  int iVar1;
  int iVar2;
  OrientationModifier *pOVar3;
  
  iVar1 = 0;
  do {
    iVar2 = 0;
    pOVar3 = this;
    do {
      if (*(int **)(pOVar3 + 4) != (int *)0x0) {
        (**(code **)(**(int **)(pOVar3 + 4) + 4))();
      }
      iVar2 = iVar2 + 1;
      pOVar3 = pOVar3 + 4;
    } while (iVar2 < 4);
    iVar1 = iVar1 + 1;
    this = this + 0x10;
  } while (iVar1 < 2);
  return;
}


