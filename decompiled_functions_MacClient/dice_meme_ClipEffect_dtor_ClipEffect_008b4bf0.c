/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClipEffect::~ClipEffect
 * Entry: 008b4bf0
 * Naming: semantic
 */


/* dice::meme::ClipEffect::~ClipEffect() */

void __thiscall dice::meme::ClipEffect::~ClipEffect(ClipEffect *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Effect_0092fd00;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


