/*
 * Program: Battlefield 1942
 * Function: dice::bf::DownloadManager::processReceivedPacket
 * Entry: 003dbff8
 * Naming: semantic
 */


/* dice::bf::DownloadManager::processReceivedPacket(dice::ref2::io::BitStream*) */

undefined8 __thiscall
dice::bf::DownloadManager::processReceivedPacket(DownloadManager *this,BitStream *param_1)

{
  DownloadManager *pDVar1;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar2;
  __list_deleter<void_const*,std::allocator<void_const*>> *this_00;
  char cVar6;
  _DownloadManagerEvent *p_Stack_50;
  int local_4c;
  undefined1 auStack_48 [4];
  __list_deleter<void_const*,std::allocator<void_const*>> *local_44;
  DownloadManager *local_40 [2];
  undefined4 local_38;
  __list_deleter<void_const*,std::allocator<void_const*>> *local_34;
  pair apStack_30 [48];
  
  iVar3 = ref2::io::BitStream::getBitPosition(param_1);
  iVar4 = ref2::io::BitStream::readUnsigned(param_1,8);
  uVar5 = ref2::io::BitStream::readUnsigned(param_1,5);
  if (param_1[0x20] == (BitStream)0x0) {
    if (0 < iVar4) {
      this_00 = operator_new(0xc);
      if (this_00 != (__list_deleter<void_const*,std::allocator<void_const*>> *)0x0) {
        std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter(this_00);
      }
      while (0 < iVar4) {
        iVar4 = iVar4 + -1;
        cVar6 = readEvent(this,param_1,&p_Stack_50);
        if (cVar6 == '\0') {
          *(undefined4 *)(param_1 + 0x24) = 0;
          param_1[0x20] = (BitStream)0x0;
          *(undefined4 *)(this + 0x10) = 2;
          return 0;
        }
        local_44 = this_00 + 4;
        std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                  (auStack_48,this_00,&local_44,&p_Stack_50);
      }
      local_38 = uVar5;
      local_34 = this_00;
      std::
      __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
      ::insert_one(apStack_30);
      while( true ) {
        local_4c = *(int *)(this + 0x98) >> 0x1f;
        local_4c = (local_4c * 0x20 | (uint)(*(int *)(this + 0x98) * 0x8000000 + local_4c) >> 0x1b)
                   - local_4c;
        std::
        __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
        ::find<int>((int *)local_40);
        pDVar1 = local_40[0];
        if (local_40[0] == this + 0x7c) break;
        assembleData(this,*(list **)(local_40[0] + 0x10));
        std::
        __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
        ::erase((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
                 *)(this + 0x78),pDVar1);
        *(int *)(this + 0x98) = *(int *)(this + 0x98) + 1;
      }
    }
    iVar4 = ref2::io::BitStream::getBitPosition(param_1);
    *(int *)(this + 4) = iVar4 - iVar3;
    uVar2 = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x24) = 0;
    uVar2 = 0;
    param_1[0x20] = (BitStream)0x0;
    *(undefined4 *)(this + 0x10) = 2;
  }
  return uVar2;
}


