/*
 * Program: Battlefield 1942
 * Function: dice::meme::TreeObject::~TreeObject
 * Entry: 00531cfc
 * Naming: semantic
 */


/* dice::meme::TreeObject::~TreeObject() */

void __thiscall dice::meme::TreeObject::~TreeObject(TreeObject *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__TreeObject_00933740;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


