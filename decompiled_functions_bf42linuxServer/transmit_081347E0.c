// Original: transmit
// Cleaned: transmit
// Address: 0x081347E0


/* dice::bf::GameEventManager::transmit(dice::ref2::io::BitStream*, dice::bf::PacketStatus&,
   unsigned int) */

int __thiscall
dice::bf::GameEventManager::transmit
          (GameEventManager *this,BitStream *param_1,PacketStatus *param_2,uint param_3)

{
  uint *puVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  GameEventList *this_00;
  int iVar6;
  uint uVar7;
  GameEvent *pGVar8;
  bool local_189;
  uint local_188;
  uint local_184;
  GameEventList *local_180;
  BSPosition local_2c [28];
  
  local_188 = 0;
  local_189 = false;
  uVar4 = ref2::io::BitStream::getByteSize(param_1);
  uVar5 = ref2::io::BitStream::getByteSizeLimit(param_1);
  if (param_3 != 0) {
    uVar7 = uVar5;
    if (uVar4 + param_3 < uVar5) {
      uVar7 = uVar4 + param_3;
    }
    ref2::io::BitStream::setByteSizeLimit(param_1,uVar7);
  }
  ref2::io::BitStream::getPosition(param_1,local_2c);
  ref2::io::BitStream::beginWrite(param_1);
  cVar3 = ref2::io::BitStream::skipBits(param_1,0xe);
  if (cVar3 == '\0') {
    ref2::io::BitStream::cancelWrite(param_1);
    if (param_3 != 0) {
      ref2::io::BitStream::setByteSizeLimit(param_1,uVar5);
    }
    return 0;
  }
  ref2::io::BitStream::endWrite(param_1);
  puVar1 = *(uint **)(this + 0x54);
  if (*(uint **)(this + 100) == puVar1) {
    if ((*(int *)(this + 0x14) == 0) ||
       (iVar6 = getNumUnconfirmed(this), *(int *)(this + 0x9c) <= iVar6)) goto LAB_081349e3;
    this_00 = operator_new(0x10);
    *(undefined4 *)this_00 = 0;
    *(undefined4 *)(this_00 + 4) = 0;
    *(undefined4 *)(this_00 + 8) = 0;
    *(undefined4 *)(this_00 + 0xc) = 0;
    pGVar8 = *(GameEvent **)(this + 0x14);
    if (pGVar8 != (GameEvent *)0x0) {
      while (cVar3 = writeGameEvent(this,param_1,(StreamableEvent *)pGVar8), cVar3 != '\0') {
        if (0 < *(int *)(this + 0x20)) {
          *(undefined4 *)(this + 0x14) = *(undefined4 *)(*(int *)(this + 0x14) + 8);
          *(int *)(this + 0x20) = *(int *)(this + 0x20) + -1;
        }
        if (*(int *)(this + 0x20) == 0) {
          *(undefined4 *)(this + 0x20) = 0;
          *(undefined4 *)(this + 0x14) = 0;
          *(undefined4 *)(this + 0x18) = 0;
          *(undefined4 *)(this + 0x1c) = 0;
        }
        GameEventList::pushBack(this_00,pGVar8);
        *(int *)(this + 0xa8) = *(int *)(this + 0xa8) + 1;
        local_188 = local_188 + 1;
        pGVar8 = *(GameEvent **)(this + 0x14);
        if ((pGVar8 == (GameEvent *)0x0) || (0xfe < local_188)) break;
      }
    }
    if (local_188 != 0) {
      param_2[0xc] = (PacketStatus)((byte)param_2[0xc] & 0xf | (char)local_188 << 4);
      bVar2 = (byte)(local_188 >> 4) & 0xf;
      param_2[0xd] = (PacketStatus)((byte)param_2[0xd] & 0xf0 | bVar2);
      iVar6 = *(int *)(this + 0x90);
      param_2[0xd] = (PacketStatus)(bVar2 | (char)(iVar6 % 0x20) << 4);
      param_2[0xe] = (PacketStatus)
                     ((byte)param_2[0xe] & 0xfe | (byte)((uint)(iVar6 % 0x20) >> 4) & 1);
      iVar6 = *(int *)(this + 0x90);
      local_184 = iVar6 % 0x20;
      puVar1 = *(uint **)(this + 0x3c);
      local_180 = this_00;
      if (puVar1 == (uint *)(*(int *)(this + 0x44) + -8)) {
        std::deque<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>>::
        _M_push_back_aux((deque<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>>
                          *)(this + 0x24),(EventSaveQueueEntry *)&local_184);
        iVar6 = *(int *)(this + 0x90);
      }
      else {
        if (puVar1 != (uint *)0x0) {
          *puVar1 = local_184;
          puVar1[1] = (uint)this_00;
          iVar6 = *(int *)(this + 0x90);
        }
        *(int *)(this + 0x3c) = *(int *)(this + 0x3c) + 8;
      }
      *(int *)(this + 0x90) = iVar6 + 1;
      goto LAB_081349e3;
    }
  }
  else {
    local_180 = (GameEventList *)puVar1[1];
    local_184 = *puVar1;
    if (*(int *)(this + 0x54) == *(int *)(this + 0x5c) + -8) {
      std::deque<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>>::
      _M_pop_front_aux((deque<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>>
                        *)(this + 0x4c));
    }
    else {
      *(int *)(this + 0x54) = *(int *)(this + 0x54) + 8;
    }
    this_00 = operator_new(0x10);
    *(undefined4 *)this_00 = 0;
    *(undefined4 *)(this_00 + 4) = 0;
    *(undefined4 *)(this_00 + 8) = 0;
    *(undefined4 *)(this_00 + 0xc) = 0;
    iVar6 = *(int *)local_180;
    while (iVar6 != 0) {
      pGVar8 = *(GameEvent **)local_180;
      cVar3 = writeGameEvent(this,param_1,(StreamableEvent *)pGVar8);
      if (cVar3 == '\0') {
        ref2::io::BitStream::setPosition(param_1,local_2c);
        ref2::io::BitStream::setByteSize(param_1,uVar4);
        if (param_3 != 0) {
          ref2::io::BitStream::setByteSizeLimit(param_1,uVar5);
        }
        *(undefined4 *)(this + 0x10) = 1;
        return 0;
      }
      iVar6 = *(int *)(local_180 + 0xc);
      if (0 < iVar6) {
        *(int *)local_180 = *(int *)(*(int *)local_180 + 8);
        iVar6 = iVar6 + -1;
        *(int *)(local_180 + 0xc) = iVar6;
      }
      if (iVar6 == 0) {
        *(int *)(local_180 + 0xc) = 0;
        *(int *)local_180 = 0;
        *(int *)(local_180 + 4) = 0;
        *(int *)(local_180 + 8) = 0;
      }
      GameEventList::pushBack(this_00,pGVar8);
      local_188 = local_188 + 1;
      local_189 = true;
      iVar6 = *(int *)local_180;
    }
    if (local_188 != 0) {
      param_2[0xc] = (PacketStatus)((byte)param_2[0xc] & 0xf | (char)local_188 << 4);
      bVar2 = (byte)(local_188 >> 4) & 0xf;
      param_2[0xd] = (PacketStatus)((byte)param_2[0xd] & 0xf0 | bVar2);
      param_2[0xd] = (PacketStatus)(bVar2 | (char)local_184 << 4);
      param_2[0xe] = (PacketStatus)((byte)param_2[0xe] & 0xfe | (byte)(local_184 >> 4) & 1);
      puVar1 = *(uint **)(this + 0x3c);
      local_180 = this_00;
      if (puVar1 == (uint *)(*(int *)(this + 0x44) + -8)) {
        std::deque<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>>::
        _M_push_back_aux((deque<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>>
                          *)(this + 0x24),(EventSaveQueueEntry *)&local_184);
      }
      else {
        if (puVar1 != (uint *)0x0) {
          puVar1[1] = (uint)this_00;
          *puVar1 = local_184;
        }
        *(int *)(this + 0x3c) = *(int *)(this + 0x3c) + 8;
      }
      goto LAB_081349e3;
    }
  }
  if (this_00 != (GameEventList *)0x0) {
    operator_delete(this_00);
  }
LAB_081349e3:
  if (local_188 == 0) {
    ref2::io::BitStream::setPosition(param_1,local_2c);
    ref2::io::BitStream::setByteSize(param_1,uVar4);
  }
  else {
    ref2::io::BitStream::setWritePosition(param_1,local_2c);
    ref2::io::BitStream::writeUnsigned
              (param_1,((byte)param_2[0xd] & 0xf) << 4 | (uint)((byte)param_2[0xc] >> 4),8);
    ref2::io::BitStream::writeUnsigned
              (param_1,((byte)param_2[0xe] & 1) << 4 | (uint)((byte)param_2[0xd] >> 4),5);
    ref2::io::BitStream::writeBool(param_1,local_189);
    ref2::io::BitStream::resetWritePosition(param_1);
    *(undefined4 *)
     (this + (((byte)param_2[0xe] & 1) << 4 | (uint)((byte)param_2[0xd] >> 4)) * 4 + 0xb8) = 0;
  }
  if (param_3 != 0) {
    ref2::io::BitStream::setByteSizeLimit(param_1,uVar5);
  }
  iVar6 = ref2::io::BitStream::getByteSize(param_1);
  return iVar6 - uVar4;
}

