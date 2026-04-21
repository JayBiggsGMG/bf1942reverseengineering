/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::NavigateAction,dice::meme::Action>::create
 * Entry: 008ada88
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::NavigateAction, dice::meme::Action>::create() */

void dice::meme::ClassTemplate<dice::meme::NavigateAction,dice::meme::Action>::create(void)

{
  undefined4 *puVar1;
  ulong in_r4;
  
  puVar1 = Memory::operator_new((Memory *)0x8,in_r4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR__NavigateAction_0092e500;
    puVar1[1] = 0;
  }
  return;
}


