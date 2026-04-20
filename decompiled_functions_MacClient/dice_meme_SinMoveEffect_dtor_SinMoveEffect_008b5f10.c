/*
 * Program: Battlefield 1942
 * Function: dice::meme::SinMoveEffect::~SinMoveEffect
 * Entry: 008b5f10
 * Naming: semantic
 */


/* dice::meme::SinMoveEffect::~SinMoveEffect() */

void __thiscall dice::meme::SinMoveEffect::~SinMoveEffect(SinMoveEffect *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Effect_0092fd00;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


