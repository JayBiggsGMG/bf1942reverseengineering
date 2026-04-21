/*
 * Program: Battlefield 1942
 * Function: dice::bf::ActionBuffer::pushBack
 * Entry: 0040f9a8
 * Naming: semantic
 */


/* dice::bf::ActionBuffer::pushBack(dice::bf::PlayerAction&) */

undefined8 __thiscall dice::bf::ActionBuffer::pushBack(ActionBuffer *this,PlayerAction *param_1)

{
  undefined1 auStack_30 [4];
  ActionBuffer *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_2c = this + 4;
  local_28 = *(undefined4 *)param_1;
  local_24 = *(undefined4 *)(param_1 + 4);
  local_20 = *(undefined4 *)(param_1 + 8);
  local_1c = *(undefined4 *)(param_1 + 0xc);
  local_18 = *(undefined4 *)(param_1 + 0x10);
  local_14 = *(undefined4 *)(param_1 + 0x14);
  std::__list_deleter<dice::bf::ActionBufferEntry,std::allocator<dice::bf::ActionBufferEntry>>::
  insert(auStack_30,this,&local_2c,&local_28);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0x14);
  return 1;
}


