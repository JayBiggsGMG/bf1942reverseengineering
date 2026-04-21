/*
 * Program: Battlefield 1942
 * Function: dice::meme::BaseClassTemplate<dice::meme::RuntimeObject>::create
 * Entry: 008bfdec
 * Naming: semantic
 */


/* dice::meme::BaseClassTemplate<dice::meme::RuntimeObject>::create() */

void dice::meme::BaseClassTemplate<dice::meme::RuntimeObject>::create(void)

{
  undefined4 *puVar1;
  ulong in_r4;
  
  puVar1 = Memory::operator_new((Memory *)0x4,in_r4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR__RuntimeObject_009334ac;
  }
  return;
}


