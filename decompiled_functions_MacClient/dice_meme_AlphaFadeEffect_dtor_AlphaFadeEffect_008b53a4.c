/*
 * Program: Battlefield 1942
 * Function: dice::meme::AlphaFadeEffect::~AlphaFadeEffect
 * Entry: 008b53a4
 * Naming: semantic
 */


/* dice::meme::AlphaFadeEffect::~AlphaFadeEffect() */

void __thiscall dice::meme::AlphaFadeEffect::~AlphaFadeEffect(AlphaFadeEffect *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Effect_0092fd00;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


