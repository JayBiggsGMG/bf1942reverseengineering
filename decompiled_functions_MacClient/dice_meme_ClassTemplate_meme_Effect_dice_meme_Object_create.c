/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::Effect,dice::meme::Object>::create
 * Entry: 008b5cb8
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::Effect, dice::meme::Object>::create() */

void dice::meme::ClassTemplate<dice::meme::Effect,dice::meme::Object>::create(void)

{
  undefined4 *puVar1;
  ulong in_r4;
  
  puVar1 = Memory::operator_new((Memory *)0x4,in_r4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR__RuntimeObject_009334ac;
    *puVar1 = &PTR__Effect_0092fd00;
  }
  return;
}


