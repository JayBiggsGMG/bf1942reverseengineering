/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfRectangle::~BfRectangle
 * Entry: 008ce4b8
 * Naming: semantic
 */


/* dice::meme::BfRectangle::~BfRectangle() */

void __thiscall dice::meme::BfRectangle::~BfRectangle(BfRectangle *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


