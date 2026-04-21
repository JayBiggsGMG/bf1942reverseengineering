/*
 * Program: Battlefield 1942
 * Function: dice::bf::ThreadedInput::catchUp
 * Entry: 003be850
 * Naming: semantic
 */


/* dice::bf::ThreadedInput::catchUp() */

void __thiscall dice::bf::ThreadedInput::catchUp(ThreadedInput *this)

{
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(this + 0xc);
  return;
}


