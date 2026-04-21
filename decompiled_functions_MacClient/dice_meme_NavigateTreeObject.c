/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateTreeObject::NavigateTreeObject
 * Entry: 005314e8
 * Naming: semantic
 */


/* dice::meme::NavigateTreeObject::NavigateTreeObject(dice::meme::TreeObject*,
   dice::meme::TreeObject*, dice::meme::TreeObject*, dice::meme::TreeObject*) */

void __thiscall
dice::meme::NavigateTreeObject::NavigateTreeObject
          (NavigateTreeObject *this,TreeObject *param_1,TreeObject *param_2,TreeObject *param_3,
          TreeObject *param_4)

{
  TreeObject::TreeObject((TreeObject *)this,param_1,param_2,param_3,param_4);
  *(undefined ***)this = &PTR__NavigateTreeObject_00933698;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  return;
}


