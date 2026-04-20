/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::Event,dice::meme::Object>::create
 * Entry: 008c0db0
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::Event, dice::meme::Object>::create() */

void dice::meme::ClassTemplate<dice::meme::Event,dice::meme::Object>::create(void)

{
  undefined4 *puVar1;
  ulong in_r4;
  
  puVar1 = Memory::operator_new((Memory *)0x8,in_r4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR__Event_009338f0;
    *(undefined1 *)(puVar1 + 1) = 0;
  }
  return;
}


