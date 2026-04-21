// Original: insert
// Cleaned: insert
// Address: 0x08440910


/* dice::ref2::io::PacketQueue::insert(dice::ref2::io::Packet&) */

undefined4 __thiscall dice::ref2::io::PacketQueue::insert(PacketQueue *this,Packet *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *(uint *)this;
  if ((int)uVar2 < 1) {
    uVar3 = 0;
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
  }
  else {
    if (*(uint *)(this + 0x14) <= uVar2) {
      return 0;
    }
    uVar3 = *(int *)(this + 4) + 1U & *(uint *)(this + 0x18);
    *(uint *)(this + 4) = uVar3;
  }
  *(uint *)this = uVar2 + 1;
  puVar1 = (undefined4 *)(*(int *)(this + 0xc) + uVar3 * 0x18);
  puVar1[3] = *(undefined4 *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0xc) == 0) {
    puVar1[2] = *(undefined4 *)(param_1 + 8);
    *puVar1 = *(undefined4 *)param_1;
    puVar1[1] = *(undefined4 *)(param_1 + 4);
    puVar1[4] = *(undefined4 *)(param_1 + 0x10);
    memcpy((void *)puVar1[5],*(void **)(param_1 + 0x14),*(size_t *)param_1);
  }
  return 1;
}

