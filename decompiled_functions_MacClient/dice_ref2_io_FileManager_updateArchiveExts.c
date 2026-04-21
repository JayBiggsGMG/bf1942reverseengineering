/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FileManager::updateArchiveExts
 * Entry: 00288248
 * Naming: semantic
 */


/* dice::ref2::io::FileManager::updateArchiveExts() */

void __thiscall dice::ref2::io::FileManager::updateArchiveExts(FileManager *this)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined4 local_20;
  string asStack_1c [28];
  
  std::string::do_replace((longlong)(int)this + 0x3c,0,0xffffffffffffffff,0,0,local_20);
  for (puVar2 = *(undefined4 **)(this + 0x18);
      puVar2 != (undefined4 *)(*(int *)(this + 0x18) + *(int *)(this + 0x1c) * 4);
      puVar2 = puVar2 + 1) {
    pcVar1 = (char *)(**(code **)(*(int *)*puVar2 + 0x10))();
    std::operator+(asStack_1c,pcVar1);
    std::string::append((string *)(this + 0x3c));
    std::string::~string(asStack_1c);
  }
  setUpperCase((string *)(this + 0x3c));
  return;
}


