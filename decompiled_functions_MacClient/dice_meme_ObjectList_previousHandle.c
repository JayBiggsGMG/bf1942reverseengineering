/*
 * Program: Battlefield 1942
 * Function: dice::meme::ObjectList::previousHandle
 * Entry: 00530c44
 * Naming: semantic
 */


/* dice::meme::ObjectList::previousHandle(int) */

undefined4 __thiscall dice::meme::ObjectList::previousHandle(ObjectList *this,int param_1)

{
  if (param_1 != 0) {
    return *(undefined4 *)(param_1 + 4);
  }
  return 0;
}


