// Original: ~_Deque_base
// Cleaned: base
// Address: 0x08443220


/* std::_Deque_base<bool, std::allocator<bool> >::~_Deque_base() */

void __thiscall
std::_Deque_base<bool,std::allocator<bool>>::~_Deque_base
          (_Deque_base<bool,std::allocator<bool>> *this)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  if (*(int *)this != 0) {
    _M_destroy_nodes(this,*(bool ***)(this + 0x14),(bool **)(*(int *)(this + 0x24) + 4));
    puVar2 = *(undefined4 **)this;
    if (*(int *)(this + 4) != 0) {
      uVar3 = *(int *)(this + 4) * 4;
      if ((uVar3 < 0x81) && (__default_alloc_template<true,0>::_S_force_new < 1)) {
        iVar1 = (uVar3 + 7 >> 3) * 4;
        pthread_mutex_lock((pthread_mutex_t *)
                           __default_alloc_template<true,0>::_S_node_allocator_lock);
        *puVar2 = *(undefined4 *)(ios::vtable + iVar1 + 0xc);
        *(undefined4 **)(ios::vtable + iVar1 + 0xc) = puVar2;
        pthread_mutex_unlock
                  ((pthread_mutex_t *)__default_alloc_template<true,0>::_S_node_allocator_lock);
      }
      else {
        operator_delete(puVar2);
      }
    }
  }
  return;
}

