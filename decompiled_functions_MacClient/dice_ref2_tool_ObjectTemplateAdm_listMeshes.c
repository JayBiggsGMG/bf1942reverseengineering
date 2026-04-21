/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::listMeshes
 * Entry: 0020f690
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::listMeshes() */

void __thiscall dice::ref2::tool::ObjectTemplateAdm::listMeshes(ObjectTemplateAdm *this)

{
  undefined1 *puVar1;
  undefined1 auStack_40 [4];
  undefined1 *local_3c;
  undefined1 *local_38;
  __list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>> a_Stack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 *local_2c;
  string asStack_28 [12];
  string asStack_1c [28];
  
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  std::__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::
  __list_deleter(a_Stack_34);
  std::string::string(asStack_28,"mesh/");
  (**(code **)(*io::fileManager + 0x28))(io::fileManager,asStack_28,1,a_Stack_34);
  std::string::~string(asStack_28);
  local_38 = auStack_30;
  for (puVar1 = local_2c; puVar1 != auStack_30; puVar1 = *(undefined1 **)(puVar1 + 4)) {
    std::string::substr((ulong)asStack_1c,(ulong)(puVar1 + 8));
    std::string::append((string *)this);
    std::string::~string(asStack_1c);
    std::string::append((string *)this,"\n");
  }
  local_3c = local_2c;
  std::__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::erase
            (auStack_40,a_Stack_34,&local_3c,&local_38);
  return;
}


