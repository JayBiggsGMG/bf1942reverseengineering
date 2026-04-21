/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAMoveTo::setStatus
 * Entry: 006e1dc0
 * Naming: semantic
 */


/* dice::bf::ai::BAPAMoveTo::setStatus(int) */

int __thiscall dice::bf::ai::BAPAMoveTo::setStatus(BAPAMoveTo *this,int param_1)

{
  *(int *)(this + 0x60) = param_1;
  return param_1;
}


