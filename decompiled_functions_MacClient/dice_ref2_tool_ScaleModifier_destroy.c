/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ScaleModifier::destroy
 * Entry: 001e04c0
 * Naming: semantic
 */


/* dice::ref2::tool::ScaleModifier::destroy() */

void __thiscall dice::ref2::tool::ScaleModifier::destroy(ScaleModifier *this)

{
  int iVar1;
  int iVar2;
  ScaleModifier *pSVar3;
  
  iVar1 = 0;
  do {
    iVar2 = 0;
    pSVar3 = this;
    do {
      if (*(int **)(pSVar3 + 4) != (int *)0x0) {
        (**(code **)(**(int **)(pSVar3 + 4) + 4))();
      }
      iVar2 = iVar2 + 1;
      pSVar3 = pSVar3 + 4;
    } while (iVar2 < 7);
    iVar1 = iVar1 + 1;
    this = this + 0x1c;
  } while (iVar1 < 2);
  return;
}


