/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameEventManager::processReceivedPacket
 * Entry: 003de808
 * Naming: semantic
 */


/* dice::bf::GameEventManager::processReceivedPacket(dice::ref2::io::BitStream*) */

undefined8 __thiscall
dice::bf::GameEventManager::processReceivedPacket(GameEventManager *this,BitStream *param_1)

{
  GameEventList *pGVar1;
  GameEventManager *pGVar2;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar3;
  int *piVar7;
  char cVar8;
  StreamableEvent *local_4c;
  int local_48;
  GameEventManager *local_44;
  GameEventManager *local_40 [2];
  undefined4 local_38;
  int *local_34;
  pair apStack_30 [48];
  
  iVar4 = ref2::io::BitStream::getBitPosition(param_1);
  iVar5 = ref2::io::BitStream::readUnsigned(param_1,8);
  uVar6 = ref2::io::BitStream::readUnsigned(param_1,5);
  ref2::io::BitStream::readBool(param_1);
  if (param_1[0x20] == (BitStream)0x0) {
    if (0 < iVar5) {
      piVar7 = operator_new(0x10);
      if (piVar7 != (int *)0x0) {
        *piVar7 = 0;
        piVar7[1] = 0;
        piVar7[2] = 0;
        piVar7[3] = 0;
      }
      while (0 < iVar5) {
        iVar5 = iVar5 + -1;
        cVar8 = readGameEvent(this,param_1,&local_4c);
        if (cVar8 == '\0') {
          *(undefined4 *)(this + 0x10) = 2;
          return 0;
        }
        if (local_4c != (StreamableEvent *)0x0) {
          if (*(int *)(local_4c + 8) != 0) {
            *(undefined4 *)(local_4c + 8) = 0;
          }
          if (*piVar7 == 0) {
            *piVar7 = (int)local_4c;
            piVar7[1] = (int)local_4c;
            piVar7[3] = piVar7[3] + 1;
          }
          else {
            *(StreamableEvent **)(piVar7[1] + 8) = local_4c;
            piVar7[1] = (int)local_4c;
            piVar7[3] = piVar7[3] + 1;
          }
        }
        *(int *)(this + 0x8c) = *(int *)(this + 0x8c) + 1;
      }
      std::
      __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
      ::find<int>((int *)&local_44);
      if (local_44 != this + 0x58) {
        *(undefined4 *)(this + 0x10) = 2;
        return 0;
      }
      local_38 = uVar6;
      local_34 = piVar7;
      std::
      __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
      ::insert_one(apStack_30);
      while( true ) {
        local_48 = *(int *)(this + 0x74) >> 0x1f;
        local_48 = (local_48 * 0x20 | (uint)(*(int *)(this + 0x74) * 0x8000000 + local_48) >> 0x1b)
                   - local_48;
        std::
        __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
        ::find<int>((int *)local_40);
        pGVar2 = local_40[0];
        if (local_40[0] == this + 0x58) break;
        pGVar1 = *(GameEventList **)(local_40[0] + 0x10);
        insertEvents(this,pGVar1);
        std::
        __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
        ::erase((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
                 *)(this + 0x54),pGVar2);
        if (pGVar1 != (GameEventList *)0x0) {
          operator_delete(pGVar1);
        }
        *(int *)(this + 0x74) = *(int *)(this + 0x74) + 1;
      }
    }
    iVar5 = ref2::io::BitStream::getBitPosition(param_1);
    *(int *)(this + 4) = iVar5 - iVar4;
    uVar3 = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x24) = 0;
    uVar3 = 0;
    param_1[0x20] = (BitStream)0x0;
    *(undefined4 *)(this + 0x10) = 2;
  }
  return uVar3;
}


