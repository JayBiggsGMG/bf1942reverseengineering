/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ZipArchive::~ZipArchive
 * Entry: 0028e630
 * Naming: semantic
 */


/* dice::ref2::io::ZipArchive::~ZipArchive() */

void __thiscall dice::ref2::io::ZipArchive::~ZipArchive(ZipArchive *this)

{
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  ZipArchive *local_18 [6];
  
  *(undefined ***)this = &PTR_addRef_0091aaa8;
  (**(code **)(**(int **)(this + 8) + 4))();
  local_18[0] = this + 0x30;
  local_1c = *(undefined4 *)(this + 0x34);
  std::
  __list_deleter<dice::ref2::io::ZipArchive::Entry,std::allocator<dice::ref2::io::ZipArchive::Entry>>
  ::erase(auStack_20,(longlong)(int)this + 0x2c,&local_1c,local_18);
  std::string::~string((string *)(this + 0x20));
  std::string::~string((string *)(this + 0x14));
  if (*(int **)(this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x10) + 4))();
  }
  if (*(int **)(this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xc) + 4))();
  }
  operator_delete(this);
  return;
}


