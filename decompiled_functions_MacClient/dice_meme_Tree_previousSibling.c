/*
 * Program: Battlefield 1942
 * Function: dice::meme::Tree::previousSibling
 * Entry: 00531910
 * Naming: semantic
 */


/* dice::meme::Tree::previousSibling(int) */

undefined4 __thiscall dice::meme::Tree::previousSibling(Tree *this,int param_1)

{
  if (param_1 != 0) {
    return *(undefined4 *)(param_1 + 8);
  }
  return 0;
}


