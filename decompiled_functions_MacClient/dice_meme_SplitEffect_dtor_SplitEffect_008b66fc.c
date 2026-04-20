/*
 * Program: Battlefield 1942
 * Function: dice::meme::SplitEffect::~SplitEffect
 * Entry: 008b66fc
 * Naming: semantic
 */


/* dice::meme::SplitEffect::~SplitEffect() */

void __thiscall dice::meme::SplitEffect::~SplitEffect(SplitEffect *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Effect_0092fd00;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


