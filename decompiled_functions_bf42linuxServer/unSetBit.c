// Original: unSetBit
// Cleaned: unSetBit
// Address: 0x086080C0


/* dice::bf::ai::BitBuffer::unSetBit(unsigned int) */

void __thiscall dice::bf::ai::BitBuffer::unSetBit(BitBuffer *this,uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 1 << ((byte)param_1 & 0x1f);
  uVar1 = *(uint *)(*(int *)(this + 4) + (param_1 >> 5) * 4);
  if ((uVar2 & uVar1) != 0) {
    *(uint *)(*(int *)(this + 4) + (param_1 >> 5) * 4) = uVar1 ^ uVar2;
  }
  return;
}

