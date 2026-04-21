/*
 * Program: Battlefield 1942
 * Function: dice::meme::Tree::child
 * Entry: 00531928
 * Naming: semantic
 */


/* dice::meme::Tree::child(int) */

undefined4 __thiscall dice::meme::Tree::child(Tree *this,int param_1)

{
  if (param_1 != 0) {
    return *(undefined4 *)(param_1 + 0xc);
  }
  return 0;
}


