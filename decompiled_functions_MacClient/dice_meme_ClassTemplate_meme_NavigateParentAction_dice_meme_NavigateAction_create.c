/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::NavigateParentAction,dice::meme::NavigateAction>::create
 * Entry: 008adc54
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::NavigateParentAction, dice::meme::NavigateAction>::create()
    */

void dice::meme::ClassTemplate<dice::meme::NavigateParentAction,dice::meme::NavigateAction>::create
               (void)

{
  undefined4 *puVar1;
  ulong in_r4;
  
  puVar1 = Memory::operator_new((Memory *)0x8,in_r4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR__Object_00933460;
    puVar1[1] = 0;
    *puVar1 = &PTR__NavigateParentAction_0092e410;
  }
  return;
}


