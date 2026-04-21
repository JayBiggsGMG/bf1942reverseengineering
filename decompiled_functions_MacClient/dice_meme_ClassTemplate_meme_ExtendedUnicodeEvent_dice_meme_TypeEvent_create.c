/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::ExtendedUnicodeEvent,dice::meme::TypeEvent>::create
 * Entry: 008c13bc
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::ExtendedUnicodeEvent, dice::meme::TypeEvent>::create() */

void dice::meme::ClassTemplate<dice::meme::ExtendedUnicodeEvent,dice::meme::TypeEvent>::create(void)

{
  undefined4 *puVar1;
  ulong in_r4;
  
  puVar1 = Memory::operator_new((Memory *)0x14,in_r4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR__RuntimeObject_009334ac;
    *puVar1 = &PTR__Event_009338f0;
    *(undefined1 *)(puVar1 + 1) = 0;
    puVar1[2] = 4;
    puVar1[3] = 0;
    *puVar1 = &PTR__ExtendedUnicodeEvent_00933990;
  }
  return;
}


