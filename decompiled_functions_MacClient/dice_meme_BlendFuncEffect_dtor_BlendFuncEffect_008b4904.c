/*
 * Program: Battlefield 1942
 * Function: dice::meme::BlendFuncEffect::~BlendFuncEffect
 * Entry: 008b4904
 * Naming: semantic
 */


/* dice::meme::BlendFuncEffect::~BlendFuncEffect() */

void __thiscall dice::meme::BlendFuncEffect::~BlendFuncEffect(BlendFuncEffect *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Effect_0092fd00;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


