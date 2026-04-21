// Original: pushBack
// Cleaned: pushBack
// Address: 0x084401D0


/* dice::ref2::io::PacketBuffer::pushBack(dice::ref2::io::Packet&) */

undefined4 __thiscall dice::ref2::io::PacketBuffer::pushBack(PacketBuffer *this,Packet *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if (*(uint *)param_1 < 0x5c1) {
    uVar2 = *(uint *)this;
    if ((int)uVar2 < 1) {
      uVar4 = 0;
      *(undefined4 *)(this + 4) = 0;
      *(undefined4 *)(this + 8) = 0;
    }
    else {
      if (*(uint *)(this + 0x14) <= uVar2) goto LAB_08440245;
      uVar4 = *(int *)(this + 4) + 1U & *(uint *)(this + 0x18);
      *(uint *)(this + 4) = uVar4;
    }
    *(uint *)this = uVar2 + 1;
    puVar1 = (undefined4 *)(*(int *)(this + 0xc) + uVar4 * 0x18);
    puVar1[2] = *(undefined4 *)(param_1 + 8);
    *puVar1 = *(undefined4 *)param_1;
    puVar1[1] = *(undefined4 *)(param_1 + 4);
    puVar1[4] = *(undefined4 *)(param_1 + 0x10);
    memcpy((void *)puVar1[5],*(void **)(param_1 + 0x14),*(size_t *)param_1);
    uVar3 = 1;
  }
  else {
LAB_08440245:
    uVar3 = 0;
  }
  return uVar3;
}

