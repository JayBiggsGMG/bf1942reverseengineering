// Original: _M_create_node
// Cleaned: create::node
// Address: 0x08431F30


/* std::list<dice::ref2::io::FileInfo, std::allocator<dice::ref2::io::FileInfo>
   >::_M_create_node(dice::ref2::io::FileInfo const&) */

int __thiscall
std::list<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::_M_create_node
          (list<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>> *this,
          FileInfo *param_1)

{
  int iVar1;
  
  iVar1 = __default_alloc_template<true,0>::allocate(0x2c);
  if ((FileInfo *)(iVar1 + 8) != (FileInfo *)0x0) {
    dice::ref2::io::FileInfo::FileInfo((FileInfo *)(iVar1 + 8),param_1);
  }
  return iVar1;
}

