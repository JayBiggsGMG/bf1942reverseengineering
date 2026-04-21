// Original: ~vector
// Cleaned: func_08438E30
// Address: 0x08438E30


/* std::vector<std::vector<int, std::allocator<int> >, std::allocator<std::vector<int,
   std::allocator<int> > > >::~vector() */

void __thiscall
std::
vector<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>::
~vector(vector<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
        *this)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  
  puVar5 = *(undefined4 **)this;
  puVar2 = *(undefined4 **)(this + 4);
  if (puVar5 != puVar2) {
    do {
      piVar3 = (int *)*puVar5;
      piVar1 = puVar5 + 2;
      puVar5 = puVar5 + 3;
      __simple_alloc<int,std::__default_alloc_template<true,0>>::deallocate
                (piVar3,*piVar1 - (int)piVar3 >> 2);
    } while (puVar5 != puVar2);
    puVar5 = *(undefined4 **)this;
  }
  iVar4 = *(int *)(this + 8) - (int)puVar5 >> 2;
  if (iVar4 * -0x55555555 != 0) {
    __default_alloc_template<true,0>::deallocate(puVar5,iVar4 * 4);
  }
  return;
}

