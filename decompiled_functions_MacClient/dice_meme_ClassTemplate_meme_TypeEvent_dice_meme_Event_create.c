/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::TypeEvent,dice::meme::Event>::create
 * Entry: 008c0ff8
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::TypeEvent, dice::meme::Event>::create() */

void dice::meme::ClassTemplate<dice::meme::TypeEvent,dice::meme::Event>::create(void)

{
  undefined4 *puVar1;
  ulong in_r4;
  
  puVar1 = Memory::operator_new((Memory *)0xc,in_r4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR__Object_00933460;
    *(undefined1 *)(puVar1 + 1) = 0;
    *puVar1 = &PTR__TypeEvent_00933940;
    puVar1[2] = 1;
  }
  return;
}


