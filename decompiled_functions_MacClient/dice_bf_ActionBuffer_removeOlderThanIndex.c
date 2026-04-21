/*
 * Program: Battlefield 1942
 * Function: dice::bf::ActionBuffer::removeOlderThanIndex
 * Entry: 0040f314
 * Naming: semantic
 */


/* dice::bf::ActionBuffer::removeOlderThanIndex(int) */

void __thiscall dice::bf::ActionBuffer::removeOlderThanIndex(ActionBuffer *this,int param_1)

{
  undefined1 auStack_20 [4];
  int local_1c [7];
  
  if ((*(int *)this == 0) || (*(int *)(*(int *)(this + 8) + 0x1c) <= param_1)) {
    while ((*(int *)this != 0 &&
           (local_1c[0] = *(int *)(this + 8), param_1 != *(int *)(local_1c[0] + 0x1c)))) {
      std::__list_deleter<dice::bf::ActionBufferEntry,std::allocator<dice::bf::ActionBufferEntry>>::
      erase(auStack_20,this,local_1c);
    }
  }
  return;
}


