/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfEditNodeNew::~BfEditNodeNew
 * Entry: 008cad0c
 * Naming: semantic
 */


/* dice::meme::BfEditNodeNew::~BfEditNodeNew() */

void __thiscall dice::meme::BfEditNodeNew::~BfEditNodeNew(BfEditNodeNew *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


