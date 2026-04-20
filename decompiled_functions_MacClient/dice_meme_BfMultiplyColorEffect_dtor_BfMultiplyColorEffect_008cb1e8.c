/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfMultiplyColorEffect::~BfMultiplyColorEffect
 * Entry: 008cb1e8
 * Naming: semantic
 */


/* dice::meme::BfMultiplyColorEffect::~BfMultiplyColorEffect() */

void __thiscall
dice::meme::BfMultiplyColorEffect::~BfMultiplyColorEffect(BfMultiplyColorEffect *this)

{
  void *pvVar1;
  
  pvVar1 = (void *)0x8cb200;
  *(undefined ***)this = &PTR__BfMultiplyColorEffect_009406b8;
  *(undefined ***)this = &PTR__Effect_0092fd00;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,pvVar1);
  return;
}


