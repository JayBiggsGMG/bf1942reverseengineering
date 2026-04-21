/*
 * Program: Battlefield 1942
 * Function: dice::meme::HideDisableEffect::~HideDisableEffect
 * Entry: 0087bc00
 * Naming: semantic
 */


/* dice::meme::HideDisableEffect::~HideDisableEffect() */

void __thiscall dice::meme::HideDisableEffect::~HideDisableEffect(HideDisableEffect *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Effect_0092fd00;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


