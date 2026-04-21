/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FlatLZOReadStream::FlatLZOReadStream
 * Entry: 0028a9d8
 * Naming: semantic
 */


/* dice::ref2::io::FlatLZOReadStream::FlatLZOReadStream(dice::ref2::io::FlatLZOReadStream const&) */

void __thiscall
dice::ref2::io::FlatLZOReadStream::FlatLZOReadStream
          (FlatLZOReadStream *this,FlatLZOReadStream *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint local_20;
  uint local_1c;
  
  uVar1 = *(undefined4 *)(param_1 + 0x3c);
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_0096a7a8;
  *(undefined **)this = &DAT_0096a72c;
  uVar2 = *(undefined4 *)(param_1 + 0x40);
  *(undefined ***)this = &PTR_addRef_0091a780;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = uVar1;
  *(undefined4 *)(this + 0x40) = uVar2;
  std::string::string((string *)(this + 0x44),(string *)(param_1 + 0x44));
  *(undefined4 *)(this + 0x50) = 0;
  (**(code **)**(undefined4 **)(this + 0x3c))();
  FlatArchive::incStreamCount(*(FlatArchive **)(this + 0x3c));
  local_20 = (uint)local_20._1_3_;
  uVar5 = (ulonglong)*(uint *)(this + 0x28);
  if (uVar5 < 0x8004) {
    std::__vec_deleter<char,std::allocator<char>>::append
              ((longlong)(int)this + 0x24,0x8004 - uVar5,local_20);
  }
  else if (0x8004 < uVar5) {
    *(undefined4 *)(this + 0x28) = 0x8004;
  }
  *(undefined4 *)(this + 0x20) = 0xffffffff;
  (**(code **)(**(int **)(*(int *)(this + 0x3c) + 0x10) + 0x28))
            (*(int **)(*(int *)(this + 0x3c) + 0x10),0,*(undefined4 *)(*(int *)(this + 0x40) + 8));
  safeReadBytes<dice::ref2::io::FlatArchive::LZOBlockEntry,std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry>>
            (*(IStream **)(*(int *)(this + 0x3c) + 0x10),(vector *)(this + 8));
  uVar6 = (ulonglong)*(uint *)(this + 0xc);
  local_1c = (uint)local_1c._1_3_;
  uVar5 = (ulonglong)*(uint *)(this + 0x18);
  if (uVar5 < uVar6) {
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
              ((longlong)(int)this + 0x14,uVar6 - uVar5,local_1c);
  }
  else if (uVar6 < uVar5) {
    *(uint *)(this + 0x18) = *(uint *)(this + 0xc);
  }
  iVar7 = 0;
  iVar4 = 0;
  iVar8 = 0;
  for (uVar9 = 0; uVar9 < *(uint *)(this + 0xc); uVar9 = uVar9 + 1) {
    *(int *)(*(int *)(this + 0x14) + iVar7) = iVar8;
    iVar7 = iVar7 + 4;
    iVar3 = *(int *)(this + 8) + iVar4;
    iVar4 = iVar4 + 0xc;
    iVar8 = iVar8 + *(int *)(iVar3 + 4);
  }
  return;
}


