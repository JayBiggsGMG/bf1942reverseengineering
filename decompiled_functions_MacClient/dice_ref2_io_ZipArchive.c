/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ZipArchive::ZipArchive
 * Entry: 0028e4c4
 * Naming: semantic
 */


/* dice::ref2::io::ZipArchive::ZipArchive(dice::ref2::io::ZipArchiveHandler&) */

void __thiscall dice::ref2::io::ZipArchive::ZipArchive(ZipArchive *this,ZipArchiveHandler *param_1)

{
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_0096a810;
  *(undefined ***)this = &PTR_addRef_0091aaa8;
  *(undefined4 *)(this + 4) = 1;
  *(ZipArchiveHandler **)(this + 8) = param_1;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  std::
  __list_deleter<dice::ref2::io::ZipArchive::Entry,std::allocator<dice::ref2::io::ZipArchive::Entry>>
  ::__list_deleter((__list_deleter<dice::ref2::io::ZipArchive::Entry,std::allocator<dice::ref2::io::ZipArchive::Entry>>
                    *)(this + 0x2c));
  (**(code **)**(undefined4 **)(this + 8))();
  return;
}


