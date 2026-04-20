/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::LocalMap::MapBuffer::unsetPixel
 * Entry: 008d923c
 * Naming: semantic
 */


/* dice::bf::ai::LocalMap::MapBuffer::unsetPixel(unsigned int, unsigned int) */

void __thiscall
dice::bf::ai::LocalMap::MapBuffer::unsetPixel(MapBuffer *this,uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = param_1 + param_2 * *(int *)this;
  uVar2 = uVar3 >> 3 & 0x1ffffffc;
  uVar1 = *(uint *)(*(int *)(this + 0xc) + uVar2);
  uVar3 = 1 << (uVar3 & 0x1f);
  if ((uVar3 & uVar1) == 0) {
    return;
  }
  *(uint *)(*(int *)(this + 0xc) + uVar2) = uVar1 ^ uVar3;
  return;
}


