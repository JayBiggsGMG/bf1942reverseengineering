/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::OStream,dice::meme::Stream>::create
 * Entry: 008bf49c
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::OStream, dice::meme::Stream>::create() */

void dice::meme::ClassTemplate<dice::meme::OStream,dice::meme::Stream>::create(void)

{
  undefined4 *puVar1;
  ulong in_r4;
  
  puVar1 = Memory::operator_new((Memory *)0x4,in_r4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR__RuntimeObject_009334ac;
    *puVar1 = &PTR__OStream_00932e84;
  }
  return;
}


