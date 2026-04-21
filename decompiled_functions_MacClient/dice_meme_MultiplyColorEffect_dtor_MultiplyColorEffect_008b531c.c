/*
 * Program: Battlefield 1942
 * Function: dice::meme::MultiplyColorEffect::~MultiplyColorEffect
 * Entry: 008b531c
 * Naming: semantic
 */


/* dice::meme::MultiplyColorEffect::~MultiplyColorEffect() */

void __thiscall dice::meme::MultiplyColorEffect::~MultiplyColorEffect(MultiplyColorEffect *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Effect_0092fd00;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


