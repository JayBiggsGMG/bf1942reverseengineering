/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfEditNodeInt::~BfEditNodeInt
 * Entry: 008ca810
 * Naming: semantic
 */


/* dice::meme::BfEditNodeInt::~BfEditNodeInt() */

void __thiscall dice::meme::BfEditNodeInt::~BfEditNodeInt(BfEditNodeInt *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


