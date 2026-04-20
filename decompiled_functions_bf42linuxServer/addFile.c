// Original: addFile
// Cleaned: addFile
// Address: 0x084589F0


/* dice::ref2::tool::addFile(std::string const&, dice::ref2::io::File&) */

void dice::ref2::tool::addFile(string *param_1,File *param_2)

{
  int *piVar1;
  size_t *psVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  ssize_t sVar7;
  int iVar8;
  size_t sVar9;
  allocator *__nbytes;
  allocator *extraout_ECX;
  size_t extraout_ECX_00;
  allocator *extraout_ECX_01;
  int local_190;
  int local_18c [4];
  allocator local_17c [16];
  int local_16c [4];
  undefined1 *local_15c [4];
  int local_14c [4];
  size_t local_13c [4];
  int local_12c [64];
  File local_2c [28];
  
  if (*(int *)(*(int *)param_1 + -0xc) == 0) {
    return;
  }
  io::File::File(local_2c);
  iVar4 = io::File::open(local_2c,(char *)param_1,2,0,0);
  if ((char)iVar4 != '\0') {
    iVar4 = std::string::rfind((char)param_1,0x5c);
    if (iVar4 == -1) {
      iVar4 = std::string::rfind((char)param_1,0x2f);
    }
    uVar5 = iVar4 + 1;
    std::string::string((string *)local_16c,param_1,0,uVar5);
    std::operator+((char *)local_14c,(string *)"console.workingPath ");
    std::string::string((string *)local_15c,(string *)local_14c);
    pvVar6 = (void *)strlen("\r\n");
    std::string::append((char *)local_15c,0x86817a2);
    io::File::write(param_2,(int)local_15c,pvVar6,uVar5);
    LOCK();
    piVar1 = (int *)(local_15c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
    __nbytes = (allocator *)(local_14c[0] + -0xc);
    LOCK();
    piVar1 = (int *)(local_14c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy(__nbytes);
      __nbytes = extraout_ECX_01;
    }
    local_190 = 0;
LAB_08458b00:
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    local_15c[0] = &DAT_0871273c;
    sVar7 = io::File::read(local_2c,(int)local_15c,(void *)0xa,(size_t)__nbytes);
    if ((char)sVar7 == '\0') {
      bVar3 = 3 < local_190;
      local_190 = local_190 + 1;
      if (bVar3) goto LAB_08458ead;
LAB_08458e52:
      LOCK();
      piVar1 = (int *)(local_15c[0] + -4);
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
    }
    else {
      local_190 = 0;
      std::string::string((string *)local_18c,"rem",local_17c);
      iVar8 = compareIgnoreCase((string *)local_18c,(string *)local_15c,3);
      LOCK();
      piVar1 = (int *)(local_18c[0] + -4);
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_18c[0] + -0xc));
      }
      if (iVar8 == 0) goto LAB_08458e52;
      iVar4 = std::string::compare((char *)local_15c);
      if (((iVar4 != 0) && (iVar4 = std::string::compare((char *)local_15c), iVar4 != 0)) &&
         (iVar4 = std::string::compare((char *)local_15c), iVar4 != 0)) {
        std::string::string((string *)local_18c,"include",local_17c);
        iVar4 = compareIgnoreCase((string *)local_18c,(string *)local_15c,7);
        LOCK();
        psVar2 = (size_t *)(local_18c[0] + -4);
        sVar9 = *psVar2;
        *psVar2 = *psVar2 - 1;
        UNLOCK();
        if ((int)sVar9 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_18c[0] + -0xc));
          sVar9 = extraout_ECX_00;
        }
        if (iVar4 == 0) {
          uVar5 = *(uint *)(local_15c[0] + -0xc);
          if (uVar5 < 8) {
            std::__throw_out_of_range("basic_string::substr");
          }
          std::string::string((string *)local_13c,(string *)local_15c,8,uVar5 - 9);
          std::operator+((string *)local_14c,(string *)local_16c);
          LOCK();
          piVar1 = (int *)(local_13c[0] - 4);
          iVar4 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          sVar9 = local_13c[0];
          if (iVar4 < 1) {
            sVar9 = std::string::_Rep::_M_destroy((allocator *)(local_13c[0] - 0xc));
          }
          addFile((string *)local_14c,param_2);
          std::operator+((char *)local_12c,(string *)"console.workingPath ");
          std::string::string((string *)local_13c,(string *)local_12c);
          pvVar6 = (void *)strlen("\r\n");
          std::string::append((char *)local_13c,0x86817a2);
          io::File::write(param_2,(int)local_13c,pvVar6,sVar9);
          LOCK();
          piVar1 = (int *)(local_13c[0] - 4);
          iVar4 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar4 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_13c[0] - 0xc));
          }
          LOCK();
          piVar1 = (int *)(local_12c[0] + -4);
          iVar4 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar4 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
          }
          LOCK();
          piVar1 = (int *)(local_14c[0] + -4);
          iVar4 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
        }
        else {
          std::string::string((string *)local_14c,(string *)local_15c);
          pvVar6 = (void *)strlen("\r\n");
          std::string::append((char *)local_14c,0x86817a2);
          io::File::write(param_2,(int)local_14c,pvVar6,sVar9);
          LOCK();
          piVar1 = (int *)(local_14c[0] + -4);
          iVar4 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
        }
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
        }
      }
      LOCK();
      piVar1 = (int *)(local_15c[0] + -4);
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
    }
    __nbytes = (allocator *)(local_15c[0] + -0xc);
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy(__nbytes);
      __nbytes = extraout_ECX;
    }
    goto LAB_08458b00;
  }
LAB_08458ed7:
  io::File::~File(local_2c);
  return;
LAB_08458ead:
  LOCK();
  piVar1 = (int *)(local_15c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_16c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
  }
  goto LAB_08458ed7;
}

