// Original: insert
// Cleaned: insert
// Address: 0x08441050


/* dice::ref2::io::PacketSaveBuffer::insert(dice::ref2::io::Packet&) */

undefined4 __thiscall
dice::ref2::io::PacketSaveBuffer::insert(PacketSaveBuffer *this,Packet *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint local_170;
  
  if (0x5c0 < *(uint *)param_1) {
    return 0;
  }
  uVar2 = *(uint *)this;
  if ((int)uVar2 < 1) {
    local_170 = 0;
  }
  else {
    uVar3 = *(uint *)(this + 0xc);
    if (uVar3 <= uVar2) {
      return 0;
    }
    uVar4 = 0;
    local_170 = 0xffffffff;
    if (uVar3 != 0) {
      piVar5 = *(int **)(this + 4);
      do {
        if (*piVar5 == 0) {
          local_170 = uVar4;
        }
        uVar4 = uVar4 + 1;
        piVar5 = piVar5 + 6;
      } while (uVar4 < uVar3);
    }
    if (local_170 == 0xffffffff) {
      return 0;
    }
  }
  *(uint *)this = uVar2 + 1;
  puVar1 = (undefined4 *)(*(int *)(this + 4) + local_170 * 0x18);
  puVar1[2] = *(undefined4 *)(param_1 + 8);
  *puVar1 = *(undefined4 *)param_1;
  puVar1[1] = *(undefined4 *)(param_1 + 4);
  puVar1[4] = *(undefined4 *)(param_1 + 0x10);
  memcpy((void *)puVar1[5],*(void **)(param_1 + 0x14),*(size_t *)param_1);
  return 1;
}

