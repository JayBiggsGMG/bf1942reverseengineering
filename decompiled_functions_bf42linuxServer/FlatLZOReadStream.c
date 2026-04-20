// Original: FlatLZOReadStream
// Cleaned: FlatLZOReadStream
// Address: 0x0842B690


/* dice::ref2::io::FlatLZOReadStream::FlatLZOReadStream(dice::ref2::io::FlatArchive&,
   dice::ref2::io::FlatArchive::File&, std::string const&) */

void __thiscall
dice::ref2::io::FlatLZOReadStream::FlatLZOReadStream
          (FlatLZOReadStream *this,FlatArchive *param_1,File *param_2,string *param_3)

{
  void *__dest;
  void *__src;
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_174;
  undefined1 local_16d [317];
  undefined1 local_30 [32];
  
  *(undefined4 *)(this + 4) = 1;
  *(undefined ***)this = &PTR_addRef_086f9688;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(File **)(this + 0x40) = param_2;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(FlatArchive **)(this + 0x3c) = param_1;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  std::string::string((string *)(this + 0x44),param_3);
  *(undefined4 *)(this + 0x48) = 0;
  (*(code *)**(undefined4 **)param_1)(param_1);
  FlatArchive::incStreamCount(param_1);
  local_16d[0] = 0;
  uVar3 = *(int *)(this + 0x28) - *(int *)(this + 0x24);
  if (uVar3 < 0x8005) {
    std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_fill_insert
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x24),
               *(undefined4 *)(this + 0x28),0x8004 - uVar3,local_16d);
  }
  else {
    std::vector<unsigned_char,std::allocator<unsigned_char>>::erase
              (local_30,(vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x24),
               *(int *)(this + 0x24) + 0x8004,*(undefined4 *)(this + 0x28));
  }
  *(undefined4 *)(this + 0x20) = 0xffffffff;
  (**(code **)(**(int **)(*(int *)(this + 0x3c) + 0x10) + 0x28))
            (*(int **)(*(int *)(this + 0x3c) + 0x10),0,*(undefined4 *)(param_2 + 8),this);
  safeReadBytes<dice::ref2::io::FlatArchive::LZOBlockEntry,std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry>>
            (*(IStream **)(*(int *)(this + 0x3c) + 0x10),(vector *)(this + 8));
  iVar4 = *(int *)(this + 0xc) - *(int *)(this + 8) >> 2;
  local_174 = 0;
  uVar3 = iVar4 * -0x55555555;
  uVar1 = *(int *)(this + 0x18) - *(int *)(this + 0x14) >> 2;
  if (uVar3 < uVar1) {
    __dest = (void *)(*(int *)(this + 0x14) + iVar4 * -0x55555554);
    __src = *(void **)(this + 0x18);
    memmove(__dest,__src,0);
    *(uint *)(this + 0x18) = *(int *)(this + 0x18) - ((int)__src - (int)__dest & 0xfffffffcU);
  }
  else {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_fill_insert
              ((vector<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x14),
               *(undefined4 *)(this + 0x18),uVar3 - uVar1,&local_174);
  }
  iVar5 = 0;
  iVar4 = 0;
  for (uVar3 = 0; uVar3 < (uint)((*(int *)(this + 0xc) - *(int *)(this + 8) >> 2) * -0x55555555);
      uVar3 = uVar3 + 1) {
    *(int *)(uVar3 * 4 + *(int *)(this + 0x14)) = iVar5;
    iVar2 = *(int *)(this + 8) + iVar4;
    iVar4 = iVar4 + 0xc;
    iVar5 = iVar5 + *(int *)(iVar2 + 4);
  }
  return;
}

