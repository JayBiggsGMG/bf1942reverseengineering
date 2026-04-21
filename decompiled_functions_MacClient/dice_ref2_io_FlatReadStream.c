/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FlatReadStream::FlatReadStream
 * Entry: 0028a28c
 * Naming: semantic
 */


/* dice::ref2::io::FlatReadStream::FlatReadStream(dice::ref2::io::FlatArchive&,
   dice::ref2::io::FlatArchive::File&, std::string const&) */

void __thiscall
dice::ref2::io::FlatReadStream::FlatReadStream
          (FlatReadStream *this,FlatArchive *param_1,File *param_2,string *param_3)

{
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_0096a7a8;
  *(undefined ***)this = &PTR_addRef_0091a7c4;
  *(undefined4 *)(this + 4) = 1;
  *(FlatArchive **)(this + 8) = param_1;
  *(File **)(this + 0xc) = param_2;
  std::string::string((string *)(this + 0x10),param_3);
  *(undefined4 *)(this + 0x1c) = 0;
  (**(code **)**(undefined4 **)(this + 8))();
  FlatArchive::incStreamCount(*(FlatArchive **)(this + 8));
  return;
}


