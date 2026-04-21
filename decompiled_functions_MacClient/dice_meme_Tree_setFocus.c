/*
 * Program: Battlefield 1942
 * Function: dice::meme::Tree::setFocus
 * Entry: 005319d0
 * Naming: semantic
 */


/* dice::meme::Tree::setFocus(int) */

void __thiscall dice::meme::Tree::setFocus(Tree *this,int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    *(int *)(this + 4) = param_1;
    return;
  }
  *(int *)(*(int *)(param_1 + 0x10) + 0xc) = param_1;
  return;
}


