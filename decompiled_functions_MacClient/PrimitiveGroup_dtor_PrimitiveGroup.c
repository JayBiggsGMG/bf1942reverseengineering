/*
 * Program: Battlefield 1942
 * Function: PrimitiveGroup::~PrimitiveGroup
 * Entry: 00856b78
 * Naming: semantic
 */


/* PrimitiveGroup::~PrimitiveGroup() */

void __thiscall PrimitiveGroup::~PrimitiveGroup(PrimitiveGroup *this)

{
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete__(*(void **)(this + 8));
  }
  *(undefined4 *)(this + 8) = 0;
  return;
}


