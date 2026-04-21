/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FlatReadStream::FlatReadStream
 * Entry: 0028a32c
 * Naming: semantic
 */


/* dice::ref2::io::FlatReadStream::FlatReadStream(dice::ref2::io::FlatReadStream const&) */

void __thiscall
dice::ref2::io::FlatReadStream::FlatReadStream(FlatReadStream *this,FlatReadStream *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 8);
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_0096a7a8;
  *(undefined **)this = &DAT_0096a72c;
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  *(undefined ***)this = &PTR_addRef_0091a7c4;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 8) = uVar1;
  *(undefined4 *)(this + 0xc) = uVar2;
  std::string::string((string *)(this + 0x10),(string *)(param_1 + 0x10));
  *(undefined4 *)(this + 0x1c) = 0;
  (**(code **)**(undefined4 **)(this + 8))();
  FlatArchive::incStreamCount(*(FlatArchive **)(this + 8));
  return;
}


