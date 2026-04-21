/*
 * Program: Battlefield 1942
 * Function: dice::meme::TreeObject::TreeObject
 * Entry: 00531c2c
 * Naming: semantic
 */


/* dice::meme::TreeObject::TreeObject(dice::meme::TreeObject*, dice::meme::TreeObject*,
   dice::meme::TreeObject*, dice::meme::TreeObject*) */

void __thiscall
dice::meme::TreeObject::TreeObject
          (TreeObject *this,TreeObject *param_1,TreeObject *param_2,TreeObject *param_3,
          TreeObject *param_4)

{
  *(undefined ***)this = &PTR__RuntimeObject_009334ac;
  *(undefined ***)this = &PTR__TreeObject_00933740;
  *(TreeObject **)(this + 4) = param_3;
  *(TreeObject **)(this + 8) = param_2;
  *(TreeObject **)(this + 0xc) = param_4;
  *(TreeObject **)(this + 0x10) = param_1;
  return;
}


