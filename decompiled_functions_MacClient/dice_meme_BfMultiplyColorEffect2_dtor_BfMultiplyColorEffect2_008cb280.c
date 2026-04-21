/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfMultiplyColorEffect2::~BfMultiplyColorEffect2
 * Entry: 008cb280
 * Naming: semantic
 */


/* dice::meme::BfMultiplyColorEffect2::~BfMultiplyColorEffect2() */

void __thiscall
dice::meme::BfMultiplyColorEffect2::~BfMultiplyColorEffect2(BfMultiplyColorEffect2 *this)

{
  void *pvVar1;
  
  pvVar1 = (void *)0x8cb298;
  *(undefined ***)this = &PTR__BfMultiplyColorEffect2_00940660;
  *(undefined ***)this = &PTR__Effect_0092fd00;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,pvVar1);
  return;
}


