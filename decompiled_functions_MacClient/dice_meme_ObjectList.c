/*
 * Program: Battlefield 1942
 * Function: dice::meme::ObjectList::ObjectList
 * Entry: 005309d4
 * Naming: semantic
 */


/* dice::meme::ObjectList::ObjectList(dice::meme::RuntimeClass*) */

void __thiscall dice::meme::ObjectList::ObjectList(ObjectList *this,RuntimeClass *param_1)

{
  List::List((List *)this);
  *(undefined ***)this = &PTR__ObjectList_0093362c;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(RuntimeClass **)(this + 0x10) = param_1;
  return;
}


