/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectEditor2::randomizeSelection
 * Entry: 001dc054
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectEditor2::randomizeSelection() */

void __thiscall dice::ref2::tool::ObjectEditor2::randomizeSelection(ObjectEditor2 *this)

{
  ObjectEditor2 *pOVar1;
  
  for (pOVar1 = *(ObjectEditor2 **)(this + 0x1c); pOVar1 != this + 0x18;
      pOVar1 = *(ObjectEditor2 **)(pOVar1 + 4)) {
    randObject(*(IObject **)(pOVar1 + 8),(RandParameters *)(this + 0x68));
  }
  return;
}


