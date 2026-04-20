/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectTemplate::updateFlags
 * Entry: 0018dd84
 * Naming: semantic
 */


/* dice::ref2::world::ObjectTemplate::updateFlags(unsigned int, unsigned int) */

void __thiscall
dice::ref2::world::ObjectTemplate::updateFlags(ObjectTemplate *this,uint param_1,uint param_2)

{
  *(uint *)(this + 0x24) = (*(uint *)(this + 0x24) | param_1) & ~param_2;
  return;
}


