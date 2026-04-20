/*
 * Program: Battlefield 1942
 * Function: dice::meme::ColorEffect::~ColorEffect
 * Entry: 008b5294
 * Naming: semantic
 */


/* dice::meme::ColorEffect::~ColorEffect() */

void __thiscall dice::meme::ColorEffect::~ColorEffect(ColorEffect *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Effect_0092fd00;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


