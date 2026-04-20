/*
 * Program: Battlefield 1942
 * Function: dice::meme::Tree::deleteTreeObject
 * Entry: 00531be0
 * Naming: semantic
 */


/* dice::meme::Tree::deleteTreeObject(dice::meme::System&, dice::meme::TreeObject*&) */

void __thiscall dice::meme::Tree::deleteTreeObject(Tree *this,System *param_1,TreeObject **param_2)

{
  TreeObject *pTVar1;
  
  pTVar1 = *param_2;
  if (pTVar1 != (TreeObject *)0x0) {
    (**(code **)(*(int *)pTVar1 + 4))(pTVar1,param_1);
  }
  *param_2 = (TreeObject *)0x0;
  return;
}


