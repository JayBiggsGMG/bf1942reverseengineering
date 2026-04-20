/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BitBuffer::setBit
 * Entry: 008d9904
 * Naming: semantic
 */


/* dice::bf::ai::BitBuffer::setBit(unsigned int) */

void __thiscall dice::bf::ai::BitBuffer::setBit(BitBuffer *this,uint param_1)

{
  uint uVar1;
  
  uVar1 = param_1 >> 3 & 0x1ffffffc;
  *(uint *)(*(int *)(this + 4) + uVar1) =
       *(uint *)(*(int *)(this + 4) + uVar1) | 1 << (param_1 & 0x1f);
  return;
}


