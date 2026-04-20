/*
 * Program: Battlefield 1942
 * Function: dice::meme::MoveEffect::~MoveEffect
 * Entry: 008b5e88
 * Naming: semantic
 */


/* dice::meme::MoveEffect::~MoveEffect() */

void __thiscall dice::meme::MoveEffect::~MoveEffect(MoveEffect *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Effect_0092fd00;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


