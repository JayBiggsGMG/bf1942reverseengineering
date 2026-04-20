/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::LastInputIndexAction,dice::meme::Action>::create
 * Entry: 008ac25c
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::LastInputIndexAction, dice::meme::Action>::create() */

void dice::meme::ClassTemplate<dice::meme::LastInputIndexAction,dice::meme::Action>::create(void)

{
  undefined4 *puVar1;
  ulong in_r4;
  
  puVar1 = Memory::operator_new((Memory *)0x8,in_r4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR__LastInputIndexAction_0092e140;
    puVar1[1] = 0;
  }
  return;
}


