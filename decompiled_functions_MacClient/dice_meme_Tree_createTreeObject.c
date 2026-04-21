/*
 * Program: Battlefield 1942
 * Function: dice::meme::Tree::createTreeObject
 * Entry: 00531b84
 * Naming: semantic
 */


/* dice::meme::Tree::createTreeObject(dice::meme::System&, dice::meme::TreeObject*,
   dice::meme::TreeObject*, dice::meme::TreeObject*, dice::meme::TreeObject*) */

TreeObject * __thiscall
dice::meme::Tree::createTreeObject
          (Tree *this,System *param_1,TreeObject *param_2,TreeObject *param_3,TreeObject *param_4,
          TreeObject *param_5)

{
  TreeObject *this_00;
  
  this_00 = Memory::operator_new((Memory *)0x14,(ulong)param_1);
  if (this_00 != (TreeObject *)0x0) {
    TreeObject::TreeObject(this_00,param_2,param_3,param_4,param_5);
  }
  return this_00;
}


