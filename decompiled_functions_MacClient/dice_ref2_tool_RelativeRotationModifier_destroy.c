/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::RelativeRotationModifier::destroy
 * Entry: 001eb5a0
 * Naming: semantic
 */


/* dice::ref2::tool::RelativeRotationModifier::destroy() */

void __thiscall dice::ref2::tool::RelativeRotationModifier::destroy(RelativeRotationModifier *this)

{
  int iVar1;
  int iVar2;
  RelativeRotationModifier *pRVar3;
  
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
    } while (iVar2 < 4);
    iVar1 = iVar1 + 1;
    this = this + 0x10;
  } while (iVar1 < 2);
  return;
}


