// Original: FlatLZOReadStream
// Cleaned: FlatLZOReadStream
// Address: 0x0842BB00


/* dice::ref2::io::FlatLZOReadStream::FlatLZOReadStream(dice::ref2::io::FlatLZOReadStream const&) */

void __thiscall
dice::ref2::io::FlatLZOReadStream::FlatLZOReadStream
          (FlatLZOReadStream *this,FlatLZOReadStream *param_1)

{
  FlatArchive *this_00;
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 local_174;
  undefined1 local_16d [317];
  undefined1 local_30 [32];
  
  *(undefined4 *)(this + 4) = 1;
  *(undefined ***)this = &PTR_addRef_086f9688;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  this_00 = *(FlatArchive **)(param_1 + 0x3c);
  *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(FlatArchive **)(this + 0x3c) = this_00;
  std::string::string((string *)(this + 0x44),(string *)(param_1 + 0x44));
  *(undefined4 *)(this + 0x48) = 0;
  (*(code *)**(undefined4 **)this_00)(this_00);
  FlatArchive::incStreamCount(this_00);
  local_16d[0] = 0;
  uVar4 = *(int *)(this + 0x28) - *(int *)(this + 0x24);
  if (uVar4 < 0x8005) {
    std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_fill_insert
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x24),
               *(undefined4 *)(this + 0x28),0x8004 - uVar4,local_16d);
  }
  else {
    std::vector<unsigned_char,std::allocator<unsigned_char>>::erase
              (local_30,(vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x24),
               *(int *)(this + 0x24) + 0x8004,*(undefined4 *)(this + 0x28));
  }
  *(undefined4 *)(this + 0x20) = 0xffffffff;
  piVar1 = *(int **)(*(int *)(this + 0x3c) + 0x10);
  (**(code **)(*piVar1 + 0x28))
            (piVar1,0,*(undefined4 *)(*(int *)(this + 0x40) + 8),*(int *)(this + 0x3c));
  safeReadBytes<dice::ref2::io::FlatArchive::LZOBlockEntry,std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry>>
            (*(IStream **)(*(int *)(this + 0x3c) + 0x10),(vector *)(this + 8));
  iVar5 = *(int *)(this + 0xc) - *(int *)(this + 8) >> 2;
  local_174 = 0;
  uVar4 = iVar5 * -0x55555555;
  uVar2 = *(int *)(this + 0x18) - *(int *)(this + 0x14) >> 2;
  if (uVar4 < uVar2) {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::erase
              (local_30,(vector<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x14),
               *(int *)(this + 0x14) + iVar5 * -0x55555554,*(undefined4 *)(this + 0x18));
  }
  else {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_fill_insert
              ((vector<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x14),
               *(undefined4 *)(this + 0x18),uVar4 - uVar2,&local_174);
  }
  iVar6 = 0;
  iVar5 = 0;
  for (uVar4 = 0; uVar4 < (uint)((*(int *)(this + 0xc) - *(int *)(this + 8) >> 2) * -0x55555555);
      uVar4 = uVar4 + 1) {
    *(int *)(uVar4 * 4 + *(int *)(this + 0x14)) = iVar6;
    iVar3 = *(int *)(this + 8) + iVar5;
    iVar5 = iVar5 + 0xc;
    iVar6 = iVar6 + *(int *)(iVar3 + 4);
  }
  return;
}

