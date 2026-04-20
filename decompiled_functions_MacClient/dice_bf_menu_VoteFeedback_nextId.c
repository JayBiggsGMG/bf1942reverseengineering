/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::VoteFeedback::nextId
 * Entry: 00505378
 * Naming: semantic
 */


/* dice::bf::menu::VoteFeedback::nextId() */

longlong __thiscall dice::bf::menu::VoteFeedback::nextId(VoteFeedback *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x28);
  *(int *)(this + 0x28) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


