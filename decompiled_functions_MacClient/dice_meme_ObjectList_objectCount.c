/*
 * Program: Battlefield 1942
 * Function: dice::meme::ObjectList::objectCount
 * Entry: 00530c5c
 * Naming: semantic
 */


/* dice::meme::ObjectList::objectCount() */

longlong __thiscall dice::meme::ObjectList::objectCount(ObjectList *this)

{
  undefined4 *puVar1;
  longlong lVar2;
  
  lVar2 = 0;
  for (puVar1 = *(undefined4 **)(this + 4); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    lVar2 = lVar2 + 1;
  }
  return lVar2;
}


