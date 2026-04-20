/*
 * Program: Battlefield 1942
 * Function: dice::meme::Tree::nextSibling
 * Entry: 005318f8
 * Naming: semantic
 */


/* dice::meme::Tree::nextSibling(int) */

undefined4 __thiscall dice::meme::Tree::nextSibling(Tree *this,int param_1)

{
  if (param_1 != 0) {
    return *(undefined4 *)(param_1 + 4);
  }
  return 0;
}


