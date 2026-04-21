/*
 * Program: Battlefield 1942
 * Function: dice::bf::Vote::Vote
 * Entry: 0040358c
 * Naming: semantic
 */


/* dice::bf::Vote::Vote() */

void __thiscall dice::bf::Vote::Vote(Vote *this)

{
  *this = (Vote)0x0;
  this[1] = (Vote)0x1;
  *(float *)(this + 4) = -1.0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 1;
  *(float *)(this + 0x10) = 0.6;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(Vote **)(this + 0x1c) = this + 0x18;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  return;
}


