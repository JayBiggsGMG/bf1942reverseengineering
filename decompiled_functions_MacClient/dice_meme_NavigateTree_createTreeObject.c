/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateTree::createTreeObject
 * Entry: 0053148c
 * Naming: semantic
 */


/* dice::meme::NavigateTree::createTreeObject(dice::meme::System&, dice::meme::TreeObject*,
   dice::meme::TreeObject*, dice::meme::TreeObject*, dice::meme::TreeObject*) */

NavigateTreeObject * __thiscall
dice::meme::NavigateTree::createTreeObject
          (NavigateTree *this,System *param_1,TreeObject *param_2,TreeObject *param_3,
          TreeObject *param_4,TreeObject *param_5)

{
  NavigateTreeObject *this_00;
  
  this_00 = Memory::operator_new((Memory *)0x1c,(ulong)param_1);
  if (this_00 != (NavigateTreeObject *)0x0) {
    NavigateTreeObject::NavigateTreeObject(this_00,param_2,param_3,param_4,param_5);
  }
  return this_00;
}


