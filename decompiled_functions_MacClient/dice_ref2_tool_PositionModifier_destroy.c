/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::PositionModifier::destroy
 * Entry: 001ddc54
 * Naming: semantic
 */


/* dice::ref2::tool::PositionModifier::destroy() */

void __thiscall dice::ref2::tool::PositionModifier::destroy(PositionModifier *this)

{
  int iVar1;
  int iVar2;
  PositionModifier *pPVar3;
  
  iVar1 = 0;
  do {
    iVar2 = 0;
    pPVar3 = this;
    do {
      if (*(int **)(pPVar3 + 4) != (int *)0x0) {
        (**(code **)(**(int **)(pPVar3 + 4) + 4))();
      }
      iVar2 = iVar2 + 1;
      pPVar3 = pPVar3 + 4;
    } while (iVar2 < 7);
    iVar1 = iVar1 + 1;
    this = this + 0x1c;
  } while (iVar1 < 2);
  return;
}


