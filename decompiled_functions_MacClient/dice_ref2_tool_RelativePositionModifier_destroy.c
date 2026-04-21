/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::RelativePositionModifier::destroy
 * Entry: 001e8bf0
 * Naming: semantic
 */


/* dice::ref2::tool::RelativePositionModifier::destroy() */

void __thiscall dice::ref2::tool::RelativePositionModifier::destroy(RelativePositionModifier *this)

{
  int iVar1;
  int iVar2;
  RelativePositionModifier *pRVar3;
  
  iVar1 = 0;
  do {
    iVar2 = 0;
    pRVar3 = this;
    do {
      if (*(int **)(pRVar3 + 4) != (int *)0x0) {
        (**(code **)(**(int **)(pRVar3 + 4) + 4))();
      }
      iVar2 = iVar2 + 1;
      pRVar3 = pRVar3 + 4;
    } while (iVar2 < 7);
    iVar1 = iVar1 + 1;
    this = this + 0x1c;
  } while (iVar1 < 2);
  return;
}


