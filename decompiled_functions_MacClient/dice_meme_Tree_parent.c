/*
 * Program: Battlefield 1942
 * Function: dice::meme::Tree::parent
 * Entry: 00531940
 * Naming: semantic
 */


/* dice::meme::Tree::parent(int) */

undefined4 __thiscall dice::meme::Tree::parent(Tree *this,int param_1)

{
  if (param_1 != 0) {
    return *(undefined4 *)(param_1 + 0x10);
  }
  return 0;
}


