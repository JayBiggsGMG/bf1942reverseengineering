// Original: restoreFolderFromArchive
// Cleaned: restoreFolderFromArchive
// Address: 0x0845B120


/* dice::ref2::tool::ObjectTemplateAdm::restoreFolderFromArchive(std::string const&) */

int dice::ref2::tool::ObjectTemplateAdm::restoreFolderFromArchive(string *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  allocator *__fd;
  allocator *paVar4;
  undefined4 extraout_ECX;
  undefined4 uVar5;
  undefined4 extraout_ECX_00;
  int *piVar6;
  undefined1 *puVar7;
  char *pcVar8;
  allocator *__buf;
  allocator *paVar9;
  int local_194;
  int local_190;
  int *local_18c [4];
  allocator local_17c [16];
  Debug local_16c [16];
  ostream local_15c [224];
  int *local_7c [4];
  int *local_6c [4];
  int *local_5c [4];
  int local_4c [4];
  allocator *local_3c [4];
  int *local_2c;
  
  local_194 = 0;
  local_2c = (int *)0x0;
  std::string::string((string *)local_4c,"",(allocator *)local_5c);
  std::operator+((string *)local_3c,(string *)local_4c);
  piVar3 = (int *)(**(code **)(*io::fileManager + 0x58))(io::fileManager,local_3c,0);
  uVar5 = extraout_ECX;
  if (local_2c != (int *)0x0) {
    (**(code **)(*local_2c + 4))(local_2c);
    local_2c = (int *)0x0;
    uVar5 = extraout_ECX_00;
  }
  if (piVar3 != (int *)0x0) {
    local_2c = (int *)(**(code **)(*piVar3 + 8))(piVar3,io::IID_IFlatArchive,uVar5,uVar5);
  }
  LOCK();
  paVar9 = local_3c[0] + -4;
  iVar1 = *(int *)paVar9;
  *(int *)paVar9 = *(int *)paVar9 + -1;
  UNLOCK();
  if (iVar1 < 1) {
    std::string::_Rep::_M_destroy(local_3c[0] + -0xc);
  }
  LOCK();
  piVar3 = (int *)(local_4c[0] + -4);
  iVar1 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar1 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  if (local_2c != (int *)0x0) {
    local_6c[0] = (int *)std::
                         __simple_alloc<std::_List_node<dice::ref2::io::FileInfo>,std::__default_alloc_template<true,0>>
                         ::allocate(1);
    *local_6c[0] = (int)local_6c[0];
    local_6c[0][1] = (int)local_6c[0];
    std::string::string((string *)local_4c,"",(allocator *)local_3c);
    paVar9 = (allocator *)local_6c;
    __buf = (allocator *)0x1;
    pcVar8 = (char *)local_4c;
    (**(code **)(*local_2c + 0x28))(local_2c,pcVar8,1,paVar9);
    LOCK();
    piVar3 = (int *)(local_4c[0] + -4);
    iVar1 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      pcVar8 = (char *)local_7c;
      paVar9 = (allocator *)0xffffffff;
      __buf = (allocator *)0xffffffff;
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    }
    local_5c[0] = (int *)*local_6c[0];
    local_7c[0] = local_6c[0];
    if (local_5c[0] != local_6c[0]) {
      do {
        piVar2 = local_5c[0];
        piVar3 = local_5c[0] + 2;
        piVar6 = local_7c[0];
        if ((char)local_5c[0][3] == '\0') {
          __fd = operator_new__(local_5c[0][4]);
          if (__fd == (allocator *)0x0) {
            paVar9 = __fd;
            std::string::string((string *)local_7c,"",(allocator *)local_4c);
            __buf = local_17c;
            puVar7 = &DAT_08663f96;
            std::string::string((string *)local_3c,"",__buf);
            Debug::Debug(local_16c,4,local_3c,0,local_7c,puVar7,__buf,paVar9);
            pcVar8 = "TBM: unable to allocate memory!";
            std::operator<<(local_15c,"TBM: unable to allocate memory!");
            Debug::~Debug(local_16c);
            LOCK();
            paVar4 = local_3c[0] + -4;
            iVar1 = *(int *)paVar4;
            *(int *)paVar4 = *(int *)paVar4 + -1;
            UNLOCK();
            if (iVar1 < 1) {
              pcVar8 = (char *)local_18c;
              __buf = local_3c[0];
              paVar9 = local_3c[0];
              std::string::_Rep::_M_destroy(local_3c[0] + -0xc);
            }
            LOCK();
            piVar6 = local_7c[0] + -1;
            paVar4 = (allocator *)*piVar6;
            *piVar6 = *piVar6 + -1;
            UNLOCK();
            if ((int)paVar4 < 1) {
              pcVar8 = (char *)local_18c;
              paVar9 = paVar4;
              std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -3));
              __buf = paVar4;
            }
          }
          (**(code **)(*local_2c + 0x20))
                    (local_2c,piVar3,__fd,piVar2[4],&local_190,pcVar8,__buf,paVar9);
          piVar6 = local_6c[0];
          if (local_190 == piVar2[4]) {
            local_194 = local_194 + 1;
            io::File::File((File *)local_18c);
            paVar4 = (allocator *)io::File::open((File *)local_18c,(char *)piVar3,0,2,0);
            if ((char)paVar4 != '\0') {
              __buf = (allocator *)piVar2[4];
              io::File::write((File *)local_18c,(int)__fd,__buf,(size_t)paVar4);
              io::File::close((File *)local_18c,(int)__fd);
              pcVar8 = (char *)__fd;
              paVar9 = paVar4;
            }
            io::File::~File((File *)local_18c);
            piVar6 = local_6c[0];
          }
        }
        piVar3 = (int *)*local_5c[0];
        local_7c[0] = piVar6;
        local_18c[0] = local_5c[0];
        local_5c[0] = piVar3;
      } while (piVar3 != piVar6);
    }
    std::_List_base<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::clear
              ((_List_base<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>> *)
               local_6c);
    std::__default_alloc_template<true,0>::deallocate(local_6c[0],0x2c);
    if (local_2c != (int *)0x0) {
      (**(code **)(*local_2c + 4))(local_2c);
    }
  }
  return local_194;
}

