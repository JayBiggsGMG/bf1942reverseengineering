/*
 * Program: Battlefield 1942
 * Function: dice::meme::VariableColorEffect::~VariableColorEffect
 * Entry: 0087b790
 * Naming: semantic
 */


/* dice::meme::VariableColorEffect::~VariableColorEffect() */

void __thiscall dice::meme::VariableColorEffect::~VariableColorEffect(VariableColorEffect *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Effect_0092fd00;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


