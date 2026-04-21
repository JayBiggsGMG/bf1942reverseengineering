/*
 * Program: Battlefield 1942
 * Function: dice::meme::ObjectList::objectFromHandle
 * Entry: 00530c7c
 * Naming: semantic
 */


/* dice::meme::ObjectList::objectFromHandle(int) */

undefined4 __thiscall dice::meme::ObjectList::objectFromHandle(ObjectList *this,int param_1)

{
  if (param_1 != 0) {
    return *(undefined4 *)(param_1 + 8);
  }
  return 0;
}


