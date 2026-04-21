// Original: readBytes<unsigned_short>
// Cleaned: unsigned::short
// Address: 0x083C5940


/* void dice::ref2::io::readBytes<unsigned short>(dice::ref2::io::IStream*, std::vector<unsigned
   short, std::allocator<unsigned short> >&) */

void dice::ref2::io::readBytes<unsigned_short>(IStream *param_1,vector *param_2)

{
  void *__dest;
  void *__src;
  uint uVar1;
  int iVar2;
  size_t in_stack_fffffe8c;
  undefined2 local_162;
  uint local_160 [84];
  
  local_160[0] = 0;
  read((int)param_1,local_160,in_stack_fffffe8c);
  __src = *(void **)(param_2 + 4);
  uVar1 = (int)__src - *(int *)param_2 >> 1;
  local_162 = 0;
  if (local_160[0] < uVar1) {
    __dest = (void *)(*(int *)param_2 + local_160[0] * 2);
    memmove(__dest,__src,0);
    iVar2 = *(int *)(param_2 + 4) - ((int)__src - (int)__dest & 0xfffffffeU);
    *(int *)(param_2 + 4) = iVar2;
  }
  else {
    iVar2 = std::vector<unsigned_short,std::allocator<unsigned_short>>::_M_fill_insert
                      ((vector<unsigned_short,std::allocator<unsigned_short>> *)param_2,__src,
                       local_160[0] - uVar1,&local_162);
  }
  (**(code **)(*(int *)param_1 + 0xc))(param_1,*(undefined4 *)param_2,local_160[0] * 2,iVar2);
  return;
}

