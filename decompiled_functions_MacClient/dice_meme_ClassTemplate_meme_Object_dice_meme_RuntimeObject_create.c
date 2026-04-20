/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::Object,dice::meme::RuntimeObject>::create
 * Entry: 008bfc98
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::Object, dice::meme::RuntimeObject>::create() */

void dice::meme::ClassTemplate<dice::meme::Object,dice::meme::RuntimeObject>::create(void)

{
  undefined4 *puVar1;
  ulong in_r4;
  
  puVar1 = Memory::operator_new((Memory *)0x4,in_r4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR__Object_00933460;
  }
  return;
}


