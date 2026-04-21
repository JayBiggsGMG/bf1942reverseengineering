/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FlatLZOReadStream::FlatLZOReadStream
 * Entry: 0028a7fc
 * Naming: semantic
 */


/* dice::ref2::io::FlatLZOReadStream::FlatLZOReadStream(dice::ref2::io::FlatArchive&,
   dice::ref2::io::FlatArchive::File&, std::string const&) */

void __thiscall
dice::ref2::io::FlatLZOReadStream::FlatLZOReadStream
          (FlatLZOReadStream *this,FlatArchive *param_1,File *param_2,string *param_3)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint local_20;
  uint local_1c;
  
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_0096a7a8;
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
  *(FlatArchive **)(this + 0x3c) = param_1;
  *(File **)(this + 0x40) = param_2;
  std::string::string((string *)(this + 0x44),param_3);
  *(undefined4 *)(this + 0x50) = 0;
  (**(code **)**(undefined4 **)(this + 0x3c))();
  FlatArchive::incStreamCount(*(FlatArchive **)(this + 0x3c));
  local_20 = (uint)local_20._1_3_;
  uVar3 = (ulonglong)*(uint *)(this + 0x28);
  if (uVar3 < 0x8004) {
    std::__vec_deleter<char,std::allocator<char>>::append
              ((longlong)(int)this + 0x24,0x8004 - uVar3,local_20);
  }
  else if (0x8004 < uVar3) {
    *(undefined4 *)(this + 0x28) = 0x8004;
  }
  *(undefined4 *)(this + 0x20) = 0xffffffff;
  (**(code **)(**(int **)(*(int *)(this + 0x3c) + 0x10) + 0x28))
            (*(int **)(*(int *)(this + 0x3c) + 0x10),0,*(undefined4 *)(param_2 + 8));
  safeReadBytes<dice::ref2::io::FlatArchive::LZOBlockEntry,std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry>>
            (*(IStream **)(*(int *)(this + 0x3c) + 0x10),(vector *)(this + 8));
  uVar4 = (ulonglong)*(uint *)(this + 0xc);
  local_1c = (uint)local_1c._1_3_;
  uVar3 = (ulonglong)*(uint *)(this + 0x18);
  if (uVar3 < uVar4) {
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
              ((longlong)(int)this + 0x14,uVar4 - uVar3,local_1c);
  }
  else if (uVar4 < uVar3) {
    *(uint *)(this + 0x18) = *(uint *)(this + 0xc);
  }
  iVar5 = 0;
  iVar2 = 0;
  iVar6 = 0;
  for (uVar7 = 0; uVar7 < *(uint *)(this + 0xc); uVar7 = uVar7 + 1) {
    *(int *)(*(int *)(this + 0x14) + iVar5) = iVar6;
    iVar5 = iVar5 + 4;
    iVar1 = *(int *)(this + 8) + iVar2;
    iVar2 = iVar2 + 0xc;
    iVar6 = iVar6 + *(int *)(iVar1 + 4);
  }
  return;
}


