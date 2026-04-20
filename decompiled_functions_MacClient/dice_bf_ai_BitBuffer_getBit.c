/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BitBuffer::getBit
 * Entry: 008d995c
 * Naming: semantic
 */


/* dice::bf::ai::BitBuffer::getBit(unsigned int) const */

ulonglong __thiscall dice::bf::ai::BitBuffer::getBit(BitBuffer *this,uint param_1)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)
          (1 << (param_1 & 0x1f) & *(uint *)(*(int *)(this + 4) + (param_1 >> 3 & 0x1ffffffc)));
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


