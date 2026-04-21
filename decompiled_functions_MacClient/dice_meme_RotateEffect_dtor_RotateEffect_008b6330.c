/*
 * Program: Battlefield 1942
 * Function: dice::meme::RotateEffect::~RotateEffect
 * Entry: 008b6330
 * Naming: semantic
 */


/* dice::meme::RotateEffect::~RotateEffect() */

void __thiscall dice::meme::RotateEffect::~RotateEffect(RotateEffect *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Effect_0092fd00;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


