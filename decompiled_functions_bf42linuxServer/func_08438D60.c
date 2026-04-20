// Original: ~vector
// Cleaned: func_08438D60
// Address: 0x08438D60


/* std::vector<dice::ref2::io::NetworkManager::DescDescriptor,
   std::allocator<dice::ref2::io::NetworkManager::DescDescriptor> >::~vector() */

void __thiscall
std::
vector<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>
::~vector(vector<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>
          *this)

{
  vector<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
  *this_00;
  void *pvVar1;
  int iVar2;
  void *pvVar3;
  
  pvVar3 = *(void **)this;
  pvVar1 = *(void **)(this + 4);
  if (pvVar3 != pvVar1) {
    do {
      this_00 = (vector<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
                 *)((int)pvVar3 + 4);
      pvVar3 = (void *)((int)pvVar3 + 0x10);
      vector<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
      ::~vector(this_00);
    } while (pvVar3 != pvVar1);
    pvVar3 = *(void **)this;
  }
  iVar2 = *(int *)(this + 8) - (int)pvVar3 >> 4;
  if (iVar2 != 0) {
    __default_alloc_template<true,0>::deallocate(pvVar3,iVar2 << 4);
  }
  return;
}

