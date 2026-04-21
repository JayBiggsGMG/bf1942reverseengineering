/*
 * Program: Battlefield 1942
 * Function: dice::meme::Tree::lastSibling
 * Entry: 0053198c
 * Naming: semantic
 */


/* dice::meme::Tree::lastSibling(int) */

undefined8 __thiscall dice::meme::Tree::lastSibling(Tree *this,int param_1)

{
  undefined8 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = TreeObject::lastSibling((TreeObject *)param_1);
  }
  return uVar1;
}


