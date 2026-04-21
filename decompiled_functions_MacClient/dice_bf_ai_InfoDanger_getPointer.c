/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::InfoDanger::getPointer
 * Entry: 008e1128
 * Naming: semantic
 */


/* dice::bf::ai::InfoDanger::getPointer() const */

undefined4 __thiscall dice::bf::ai::InfoDanger::getPointer(InfoDanger *this)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar1 = *(uint *)(this + 4);
  if (uVar1 == 0xffffffff) {
    uVar3 = 0;
  }
  else if (((uVar1 & 0xffff) == 0) ||
          (puVar2 = (undefined4 *)(*informationManager + ((uVar1 & 0xffff) - 1) * 8),
          uVar1 >> 0x10 != (uint)*(ushort *)(puVar2 + 1))) {
    uVar3 = 0;
  }
  else {
    uVar3 = *puVar2;
  }
  return uVar3;
}


