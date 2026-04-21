/*
 * Program: Battlefield 1942
 * Function: std::list<MMTimerInfo*,std::allocator<MMTimerInfo*>>::~list
 * Entry: 007ec3ac
 * Naming: semantic
 */


/* std::list<MMTimerInfo*, std::allocator<MMTimerInfo*> >::~list() */

void __thiscall
std::list<MMTimerInfo*,std::allocator<MMTimerInfo*>>::~list
          (list<MMTimerInfo*,std::allocator<MMTimerInfo*>> *this)

{
  undefined1 auStack_10 [4];
  undefined4 local_c;
  list<MMTimerInfo*,std::allocator<MMTimerInfo*>> *local_8 [2];
  
  local_8[0] = this + 4;
  local_c = *(undefined4 *)(this + 8);
  __list_deleter<void_const*,std::allocator<void_const*>>::erase(auStack_10,this,&local_c,local_8);
  return;
}


