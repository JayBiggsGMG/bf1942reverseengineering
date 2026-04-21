/*
 * Program: Battlefield 1942
 * Function: dice::meme::Tree::firstSibling
 * Entry: 00531958
 * Naming: semantic
 */


/* dice::meme::Tree::firstSibling(int) */

undefined8 __thiscall dice::meme::Tree::firstSibling(Tree *this,int param_1)

{
  undefined8 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = TreeObject::firstSibling((TreeObject *)param_1);
  }
  return uVar1;
}


