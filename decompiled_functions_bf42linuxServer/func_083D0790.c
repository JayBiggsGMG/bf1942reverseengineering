// Original: ~vector
// Cleaned: func_083D0790
// Address: 0x083D0790


/* std::vector<std::vector<unsigned int, std::allocator<unsigned int> >,
   std::allocator<std::vector<unsigned int, std::allocator<unsigned int> > > >::~vector() */

void __thiscall
std::
vector<std::vector<unsigned_int,std::allocator<unsigned_int>>,std::allocator<std::vector<unsigned_int,std::allocator<unsigned_int>>>>
::~vector(vector<std::vector<unsigned_int,std::allocator<unsigned_int>>,std::allocator<std::vector<unsigned_int,std::allocator<unsigned_int>>>>
          *this)

{
  int *piVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
  puVar5 = *(undefined4 **)this;
  puVar2 = *(undefined4 **)(this + 4);
  if (puVar5 != puVar2) {
    do {
      puVar3 = (uint *)*puVar5;
      piVar1 = puVar5 + 2;
      puVar5 = puVar5 + 3;
      __simple_alloc<unsigned_int,std::__default_alloc_template<true,0>>::deallocate
                (puVar3,*piVar1 - (int)puVar3 >> 2);
    } while (puVar5 != puVar2);
    puVar5 = *(undefined4 **)this;
  }
  iVar4 = *(int *)(this + 8) - (int)puVar5 >> 2;
  if (iVar4 * -0x55555555 != 0) {
    __default_alloc_template<true,0>::deallocate(puVar5,iVar4 * 4);
  }
  return;
}

