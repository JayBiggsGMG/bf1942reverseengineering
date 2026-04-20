/*
 * Program: Battlefield 1942
 * Function: dice::meme::Effect::~Effect
 * Entry: 008b5b9c
 * Naming: semantic
 */


/* dice::meme::Effect::~Effect() */

void __thiscall dice::meme::Effect::~Effect(Effect *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Effect_0092fd00;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


