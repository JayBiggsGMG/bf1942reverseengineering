/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::PacketBuffer::pushBack
 * Entry: 0027c6b4
 * Naming: semantic
 */


/* dice::ref2::io::PacketBuffer::pushBack(dice::ref2::io::Packet&) */

undefined8 __thiscall dice::ref2::io::PacketBuffer::pushBack(PacketBuffer *this,Packet *param_1)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  uint uVar3;
  
  if (*(uint *)param_1 < 0x5c1) {
    if ((int)*(uint *)this < 1) {
      uVar3 = 0;
      *(undefined4 *)(this + 4) = 0;
      *(undefined4 *)(this + 8) = 0;
      *(int *)this = *(int *)this + 1;
    }
    else {
      if (*(uint *)(this + 0x14) <= *(uint *)this) {
        return 0;
      }
      uVar3 = *(int *)(this + 4) + 1U & *(uint *)(this + 0x18);
      *(uint *)(this + 4) = uVar3;
      *(int *)this = *(int *)this + 1;
    }
    puVar1 = (undefined4 *)(*(int *)(this + 0xc) + uVar3 * 0x18);
    puVar1[2] = *(undefined4 *)(param_1 + 8);
    *puVar1 = *(undefined4 *)param_1;
    puVar1[1] = *(undefined4 *)(param_1 + 4);
    puVar1[4] = *(undefined4 *)(param_1 + 0x10);
    _memcpy((void *)puVar1[5],*(void **)(param_1 + 0x14),*(size_t *)param_1);
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


