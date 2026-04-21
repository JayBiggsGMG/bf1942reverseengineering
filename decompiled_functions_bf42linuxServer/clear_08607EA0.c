// Original: clear
// Cleaned: clear
// Address: 0x08607EA0


/* std::_List_base<std::pair<unsigned int, unsigned int>, std::allocator<std::pair<unsigned int,
   unsigned int> > >::clear() */

void __thiscall
std::
_List_base<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
::clear(_List_base<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
        *this)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = *(int **)this;
  piVar3 = (int *)*piVar2;
  if ((int *)*piVar2 != piVar2) {
    do {
      piVar1 = (int *)*piVar3;
      __default_alloc_template<true,0>::deallocate(piVar3,0x10);
      piVar2 = *(int **)this;
      piVar3 = piVar1;
    } while (piVar1 != piVar2);
  }
  *piVar2 = (int)piVar2;
  *(int *)(*(int *)this + 4) = *(int *)this;
  return;
}

