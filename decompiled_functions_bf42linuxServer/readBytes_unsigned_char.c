// Original: readBytes<unsigned_char>
// Cleaned: unsigned::char
// Address: 0x083C8EA0


/* void dice::ref2::io::readBytes<unsigned char>(dice::ref2::io::IStream*, std::vector<unsigned
   char, std::allocator<unsigned char> >&) */

void dice::ref2::io::readBytes<unsigned_char>(IStream *param_1,vector *param_2)

{
  void *__dest;
  void *__src;
  uint uVar1;
  int iVar2;
  size_t in_stack_fffffe8c;
  undefined1 local_161;
  uint local_160 [84];
  
  local_160[0] = 0;
  read((int)param_1,local_160,in_stack_fffffe8c);
  local_161 = 0;
  __src = *(void **)(param_2 + 4);
  uVar1 = (int)__src - *(int *)param_2;
  if (local_160[0] < uVar1) {
    __dest = (void *)(local_160[0] + *(int *)param_2);
    memmove(__dest,__src,0);
    iVar2 = *(int *)(param_2 + 4) - ((int)__src - (int)__dest);
    *(int *)(param_2 + 4) = iVar2;
  }
  else {
    iVar2 = std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_fill_insert
                      ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_2,__src,
                       local_160[0] - uVar1,&local_161);
  }
  (**(code **)(*(int *)param_1 + 0xc))(param_1,*(undefined4 *)param_2,local_160[0],iVar2);
  return;
}

