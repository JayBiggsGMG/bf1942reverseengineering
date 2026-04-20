/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::LocalMap::MapBuffer::setPixel
 * Entry: 008d9274
 * Naming: semantic
 */


/* dice::bf::ai::LocalMap::MapBuffer::setPixel(unsigned int, unsigned int) */

void __thiscall
dice::bf::ai::LocalMap::MapBuffer::setPixel(MapBuffer *this,uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = param_1 + param_2 * *(int *)this;
  uVar1 = uVar2 >> 3 & 0x1ffffffc;
  *(uint *)(*(int *)(this + 0xc) + uVar1) =
       *(uint *)(*(int *)(this + 0xc) + uVar1) | 1 << (uVar2 & 0x1f);
  return;
}


