/*
 * Program: Battlefield 1942
 * Function: dice::bf::ActionBuffer::add
 * Entry: 0040f288
 * Naming: semantic
 */


/* dice::bf::ActionBuffer::add(dice::bf::PlayerAction const&) */

longlong __thiscall dice::bf::ActionBuffer::add(ActionBuffer *this,PlayerAction *param_1)

{
  undefined1 auStack_30 [4];
  ActionBuffer *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  
  local_28 = *(undefined4 *)param_1;
  local_24 = *(undefined4 *)(param_1 + 4);
  local_2c = this + 4;
  local_20 = *(undefined4 *)(param_1 + 8);
  local_1c = *(undefined4 *)(param_1 + 0xc);
  local_18 = *(undefined4 *)(param_1 + 0x10);
  local_14 = *(int *)(this + 0xc);
  *(int *)(this + 0xc) = local_14 + 1;
  std::__list_deleter<dice::bf::ActionBufferEntry,std::allocator<dice::bf::ActionBufferEntry>>::
  insert(auStack_30,this,&local_2c,&local_28);
  return (ulonglong)*(uint *)(this + 4) + 8;
}


