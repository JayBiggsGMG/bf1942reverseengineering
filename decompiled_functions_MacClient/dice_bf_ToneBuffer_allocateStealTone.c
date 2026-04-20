/*
 * Program: Battlefield 1942
 * Function: dice::bf::ToneBuffer::allocateStealTone
 * Entry: 003cdb9c
 * Naming: semantic
 */


/* dice::bf::ToneBuffer::allocateStealTone(float) */

void __thiscall dice::bf::ToneBuffer::allocateStealTone(ToneBuffer *this,float param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  double dVar3;
  undefined4 local_50;
  int local_4c;
  undefined1 auStack_48 [4];
  undefined4 local_44;
  uint local_40;
  uint local_3c;
  undefined8 local_38;
  undefined8 local_30;
  undefined4 local_28;
  
  dVar3 = (double)param_1;
  lVar2 = (longlong)(int)this;
  if (this[0x19] == (ToneBuffer)0x0) {
    if (*(int *)(this + 0x80) == 0) {
      TonePriorityList::getLowestPriority();
      local_50 = local_28;
    }
    else {
      local_50 = *(undefined4 *)(*(int *)(this + 0x84) + 8);
      __ZNKSt14__tree_deleterISt4pairIKjNSt14__list_deleterIjSaIjEE16generic_iteratorILu7__bool80EEEENSt18__map_do_transformIjS6_St4lessIjESaIS7_ELu7__bool80EE13value_compareESaIS7_EE4findIjEENSP_18__generic_iteratorILu7__bool80EEERKT_
                (&local_4c,lVar2 + 0x8c,&local_50);
      local_44 = *(undefined4 *)(local_4c + 0x10);
      std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::erase
                (auStack_48,lVar2 + 0x80,&local_44);
      __ZNSt14__tree_deleterISt4pairIKjNSt14__list_deleterIjSaIjEE16generic_iteratorILu7__bool80EEEENSt18__map_do_transformIjS6_St4lessIjESaIS7_ELu7__bool80EE13value_compareESaIS7_EE5eraseENSP_18__generic_iteratorILu7__bool81EEE
                (lVar2 + 0x8c,local_4c);
    }
    std::
    __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
    ::find<unsigned_int>(&local_3c);
    playCachedTone(this,*(uint *)(local_3c + 0x10),(float)dVar3);
    std::
    __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
    ::erase((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
             *)(lVar2 + 0x58),local_3c);
  }
  else {
    TonePriorityList::getLowestPriority();
    local_38 = local_30;
    uVar1 = local_38;
    local_38._4_4_ = (float)local_30;
    if (dVar3 < (double)local_38._4_4_) {
      local_38 = uVar1;
      std::
      __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
      ::find<unsigned_int>(&local_40);
      playCachedTone(this,*(uint *)(local_40 + 0x10),(float)dVar3);
      std::
      __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
      ::erase((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
               *)(lVar2 + 0x58),local_40);
    }
  }
  return;
}


