// Original: listMeshes
// Cleaned: listMeshes
// Address: 0x08458260


/* dice::ref2::tool::ObjectTemplateAdm::listMeshes() */

ObjectTemplateAdm * __thiscall
dice::ref2::tool::ObjectTemplateAdm::listMeshes(ObjectTemplateAdm *this)

{
  int *piVar1;
  int iVar2;
  int *local_6c [4];
  allocator local_5c [16];
  int local_4c [4];
  int *local_3c;
  int *local_2c [7];
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)this = &DAT_0871273c;
  local_2c[0] = (int *)std::__default_alloc_template<true,0>::allocate(0x2c);
  *local_2c[0] = (int)local_2c[0];
  local_2c[0][1] = (int)local_2c[0];
  std::string::string((string *)local_4c,"mesh/",local_5c);
  (**(code **)(*io::fileManager + 0x28))
            (io::fileManager,(string *)local_4c,1,
             (_List_base<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>> *)
             local_2c);
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  local_3c = (int *)*local_2c[0];
  if (local_3c != local_2c[0]) {
    do {
      local_6c[0] = local_2c[0];
      std::string::string((string *)local_6c,(string *)(local_3c + 2),0,
                          *(int *)(local_3c[2] + -0xc) - 4);
      std::string::append((string *)this);
      LOCK();
      piVar1 = local_6c[0] + -1;
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -3));
      }
      strlen("\n");
      std::string::append((char *)this,0x866489b);
      local_3c = (int *)*local_3c;
    } while (local_3c != local_2c[0]);
  }
  local_6c[0] = local_2c[0];
  std::_List_base<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::clear
            ((_List_base<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>> *)
             local_2c);
  std::__default_alloc_template<true,0>::deallocate(local_2c[0],0x2c);
  return this;
}

