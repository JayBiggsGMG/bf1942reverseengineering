/*
 * Program: Battlefield 1942
 * Function: dice::meme::System::increaseLockCount
 * Entry: 0052fcb8
 * Naming: semantic
 */


/* dice::meme::System::increaseLockCount() */

void __thiscall dice::meme::System::increaseLockCount(System *this)

{
  *(int *)(this + 0x34) = *(int *)(this + 0x34) + 1;
  return;
}


