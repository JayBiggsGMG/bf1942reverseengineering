/*
 * Program: Battlefield 1942
 * Function: dice::bf::ThreadedInput::advanceNextUnread
 * Entry: 003be7f0
 * Naming: semantic
 */


/* dice::bf::ThreadedInput::advanceNextUnread() */

undefined8 __thiscall dice::bf::ThreadedInput::advanceNextUnread(ThreadedInput *this)

{
  if (*(int *)(this + 0xc) <= *(int *)(this + 0x10)) {
    return 0;
  }
  *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
  return 1;
}


