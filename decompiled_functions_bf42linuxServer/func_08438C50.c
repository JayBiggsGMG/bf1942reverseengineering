// Original: ~vector
// Cleaned: func_08438C50
// Address: 0x08438C50


/* std::vector<dice::ref2::io::INetworkable*, std::allocator<dice::ref2::io::INetworkable*>
   >::~vector() */

void __thiscall
std::vector<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>>::~vector
          (vector<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>> *this
          )

{
  int iVar1;
  
  iVar1 = *(int *)(this + 8) - (int)*(void **)this >> 2;
  if (iVar1 != 0) {
    __default_alloc_template<true,0>::deallocate(*(void **)this,iVar1 << 2);
  }
  return;
}

