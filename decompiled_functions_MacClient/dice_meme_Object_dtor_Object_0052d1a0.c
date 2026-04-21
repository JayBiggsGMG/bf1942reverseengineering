/*
 * Program: Battlefield 1942
 * Function: dice::meme::Object::~Object
 * Entry: 0052d1a0
 * Naming: semantic
 */


/* dice::meme::Object::~Object() */

void __thiscall dice::meme::Object::~Object(Object *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__RuntimeObject_009334ac;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


