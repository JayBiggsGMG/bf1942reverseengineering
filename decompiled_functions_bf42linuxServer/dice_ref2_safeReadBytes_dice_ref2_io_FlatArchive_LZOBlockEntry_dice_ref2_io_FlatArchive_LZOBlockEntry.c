// Original: safeReadBytes<dice::ref2::io::FlatArchive::LZOBlockEntry,std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry>>
// Cleaned: FlatArchive::LZOBlockEntry
// Address: 0x0842D680


/* bool dice::ref2::io::safeReadBytes<dice::ref2::io::FlatArchive::LZOBlockEntry,
   std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry> >(dice::ref2::io::IStream*,
   std::vector<dice::ref2::io::FlatArchive::LZOBlockEntry,
   std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry> >&) */

bool dice::ref2::io::
     safeReadBytes<dice::ref2::io::FlatArchive::LZOBlockEntry,std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry>>
               (IStream *param_1,vector *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  uint local_34;
  undefined1 local_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  local_34 = 0;
  cVar1 = safeRead(param_1,&local_34);
  bVar5 = false;
  if (cVar1 != '\0') {
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    iVar3 = *(int *)(param_2 + 4);
    iVar4 = iVar3 - *(int *)param_2 >> 2;
    if (local_34 < (uint)(iVar4 * -0x55555555)) {
      uVar2 = std::
              vector<dice::ref2::io::FlatArchive::LZOBlockEntry,std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry>>
              ::erase(local_30,param_2,*(int *)param_2 + local_34 * 0xc,iVar3);
    }
    else {
      uVar2 = std::
              vector<dice::ref2::io::FlatArchive::LZOBlockEntry,std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry>>
              ::_M_fill_insert((vector<dice::ref2::io::FlatArchive::LZOBlockEntry,std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry>>
                                *)param_2,iVar3,local_34 + iVar4 * 0x55555555,&local_2c);
    }
    iVar3 = (**(code **)(*(int *)param_1 + 0xc))
                      (param_1,*(undefined4 *)param_2,local_34 * 0xc,uVar2);
    bVar5 = iVar3 == local_34 * 0xc;
  }
  return bVar5;
}

