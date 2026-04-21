// Original: _M_pop_front_aux
// Cleaned: pop::front
// Address: 0x08351550


/* std::deque<std::string, std::allocator<std::string > >::_M_pop_front_aux() */

void __thiscall
std::deque<std::string,std::allocator<std::string>>::_M_pop_front_aux
          (deque<std::string,std::allocator<std::string>> *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = **(int **)(this + 8);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  __default_alloc_template<true,0>::deallocate(*(void **)(this + 0xc),0x200);
  iVar2 = *(int *)(this + 0x14);
  *(int *)(this + 0x14) = iVar2 + 4;
  iVar2 = *(int *)(iVar2 + 4);
  *(int *)(this + 0xc) = iVar2;
  *(int *)(this + 0x10) = iVar2 + 0x200;
  *(undefined4 *)(this + 8) = *(undefined4 *)(this + 0xc);
  return;
}

