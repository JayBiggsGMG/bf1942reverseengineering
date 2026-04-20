/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::checkSettingsFiles
 * Entry: 005e2804
 * Naming: semantic
 */


/* dice::bf::Setup::checkSettingsFiles(std::string) */

void __thiscall dice::bf::Setup::checkSettingsFiles(undefined8 param_1,undefined8 param_2)

{
  undefined1 *puVar1;
  undefined1 auStack_60 [4];
  undefined1 *local_5c;
  undefined1 *local_58;
  __list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>> a_Stack_54 [4];
  undefined1 auStack_50 [4];
  undefined1 *local_4c;
  string asStack_48 [12];
  string asStack_3c [12];
  char local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  std::__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::
  __list_deleter(a_Stack_54);
  (**(code **)(*ref2::io::fileManager + 0x28))(ref2::io::fileManager,param_2,0,a_Stack_54);
  for (puVar1 = local_4c; puVar1 != auStack_50; puVar1 = *(undefined1 **)(puVar1 + 4)) {
    std::string::string(asStack_3c,(string *)(puVar1 + 8));
    local_30 = puVar1[0x14];
    local_2c = *(undefined4 *)(puVar1 + 0x18);
    local_28 = *(undefined4 *)(puVar1 + 0x1c);
    local_24 = *(undefined4 *)(puVar1 + 0x20);
    local_20 = *(undefined4 *)(puVar1 + 0x24);
    local_1c = *(undefined4 *)(puVar1 + 0x28);
    local_18 = *(undefined4 *)(puVar1 + 0x2c);
    local_14 = *(undefined4 *)(puVar1 + 0x30);
    if (local_30 == '\0') {
      std::operator+(asStack_48,param_2,asStack_3c);
      removeWriteProtection(asStack_48);
      std::string::~string(asStack_48);
    }
    std::string::~string(asStack_3c);
  }
  local_5c = local_4c;
  local_58 = auStack_50;
  std::__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::erase
            (auStack_60,a_Stack_54,&local_5c,&local_58);
  return;
}


