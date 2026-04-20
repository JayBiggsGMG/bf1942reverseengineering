/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::LinkModifier::destroy
 * Entry: 001d2cb4
 * Naming: semantic
 */


/* dice::ref2::tool::LinkModifier::destroy() */

void __thiscall dice::ref2::tool::LinkModifier::destroy(LinkModifier *this)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int **)(this + 4) != (int *)0x0) {
      (**(code **)(**(int **)(this + 4) + 4))();
    }
    iVar1 = iVar1 + 1;
    this = this + 4;
  } while (iVar1 < 2);
  return;
}


