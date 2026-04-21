/*
 * Program: Battlefield 1942
 * Function: dice::bf::ActionBuffer::~ActionBuffer
 * Entry: 0040f234
 * Naming: semantic
 */


/* dice::bf::ActionBuffer::~ActionBuffer() */

void __thiscall dice::bf::ActionBuffer::~ActionBuffer(ActionBuffer *this)

{
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  ActionBuffer *local_18 [6];
  
  clear(this,0);
  local_18[0] = this + 4;
  local_1c = *(undefined4 *)(this + 8);
  std::__list_deleter<dice::bf::ActionBufferEntry,std::allocator<dice::bf::ActionBufferEntry>>::
  erase(auStack_20,this,&local_1c,local_18);
  return;
}


