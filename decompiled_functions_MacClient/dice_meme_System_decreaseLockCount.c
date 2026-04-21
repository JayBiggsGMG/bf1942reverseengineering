/*
 * Program: Battlefield 1942
 * Function: dice::meme::System::decreaseLockCount
 * Entry: 0052fcc8
 * Naming: semantic
 */


/* dice::meme::System::decreaseLockCount() */

void __thiscall dice::meme::System::decreaseLockCount(System *this)

{
  *(int *)(this + 0x34) = *(int *)(this + 0x34) + -1;
  return;
}


