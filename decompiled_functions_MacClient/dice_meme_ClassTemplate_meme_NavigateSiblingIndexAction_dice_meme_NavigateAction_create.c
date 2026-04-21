/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::NavigateSiblingIndexAction,dice::meme::NavigateAction>::create
 * Entry: 008ad130
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::NavigateSiblingIndexAction,
   dice::meme::NavigateAction>::create() */

void dice::meme::ClassTemplate<dice::meme::NavigateSiblingIndexAction,dice::meme::NavigateAction>::
     create(void)

{
  undefined4 *puVar1;
  ulong in_r4;
  
  puVar1 = Memory::operator_new((Memory *)0xc,in_r4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR__Object_00933460;
    puVar1[1] = 0;
    *puVar1 = &PTR__NavigateSiblingIndexAction_0092e190;
    puVar1[2] = 0;
  }
  return;
}


